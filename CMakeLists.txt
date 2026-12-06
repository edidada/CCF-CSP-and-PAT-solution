cmake_minimum_required(VERSION 3.16)

project(ccf_csp_and_pat_solutions LANGUAGES CXX)

# 每个 .cpp 都是一个独立程序（各自带 main），因此一个源文件对应一个可执行文件。
# 全部题解基于 C++23：std::print/std::println 输出 + std::ranges 算法。
# 默认构建类型：Release
if(NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES)
    set(CMAKE_BUILD_TYPE Release CACHE STRING "Build type" FORCE)
endif()

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/bin")

if(CMAKE_CXX_COMPILER_ID MATCHES "GNU|Clang")
    add_compile_options(-O2 -Wall -Wextra -Wno-unused-parameter -Wno-unused-variable
                        -Wno-sign-compare -Wno-unused-but-set-variable)
elseif(MSVC)
    add_compile_options(/O2 /utf-8 /EHsc)
endif()

# MinGW 的 <print> 把终端/编码相关符号放在 libstdc++exp 里，必须显式链接。
# 注意要用 target_link_libraries：链接库必须排在目标文件之后，否则符号解析不到。
set(_cxx23_extra_libs "")
if(MINGW)
    set(_cxx23_extra_libs stdc++exp)
endif()

# 收集所有题解源文件（新增文件后重新运行 cmake 即可自动纳入构建）
file(GLOB_RECURSE SOLUTION_SOURCES CONFIGURE_DEPENDS
     "${CMAKE_CURRENT_SOURCE_DIR}/CCF CSP/*.cpp"
     "${CMAKE_CURRENT_SOURCE_DIR}/PAT/*.cpp")
list(SORT SOLUTION_SOURCES)

if(NOT SOLUTION_SOURCES)
    message(FATAL_ERROR "未找到任何 .cpp 源文件")
endif()

set(_manifest "# target\toutput\tsource\n")
set(_index 0)
set(_targets "")

foreach(_src IN LISTS SOLUTION_SOURCES)
    math(EXPR _index "${_index} + 1")
    file(RELATIVE_PATH _rel "${CMAKE_CURRENT_SOURCE_DIR}" "${_src}")
    get_filename_component(_base "${_src}" NAME_WE)

    # 目标名只保留 ASCII 字母/数字，避免中文文件名在某些生成器/工具链下出问题
    string(REGEX REPLACE "[^0-9A-Za-z]+" "_" _slug "${_base}")
    if(_slug STREQUAL "")
        set(_slug "solution")
    endif()
    string(SUBSTRING "${_slug}" 0 40 _slug)
    string(REGEX REPLACE "^_+|_+$" "" _slug "${_slug}")

    string(REPLACE "\\" "/" _rel_unix "${_rel}")
    set(_target "sol_${_index}_${_slug}")

    add_executable(${_target} "${_src}")
    if(_cxx23_extra_libs)
        target_link_libraries(${_target} PRIVATE ${_cxx23_extra_libs})
    endif()
    set_target_properties(${_target} PROPERTIES
        OUTPUT_NAME "${_target}"
        FOLDER "solutions")
    list(APPEND _targets ${_target})

    string(APPEND _manifest "${_target}\tbin/${_target}${CMAKE_EXECUTABLE_SUFFIX}\t${_rel_unix}\n")
endforeach()

# 生成 目标名 -> 源文件 的映射表，便于在构建目录中定位每个可执行文件
file(WRITE "${CMAKE_BINARY_DIR}/targets.tsv" "${_manifest}")

enable_testing()

# 产物检查：每个源文件都应链接出可执行文件。
# 这些题解只接受题目给定的合法输入，空输入下行为未定义，因此不在 CI 中运行程序。
set(_checker "${CMAKE_CURRENT_SOURCE_DIR}/cmake/check_binary.cmake")

foreach(_target IN LISTS _targets)
    add_test(NAME "artifact/${_target}"
             COMMAND ${CMAKE_COMMAND}
                     -DPROG=$<TARGET_FILE:${_target}>
                     -P "${_checker}")
    set_tests_properties("artifact/${_target}" PROPERTIES
        TIMEOUT 60
        LABELS "artifact")
endforeach()

message(STATUS "共发现 ${_index} 个题解源文件，已为每个文件生成独立可执行目标")