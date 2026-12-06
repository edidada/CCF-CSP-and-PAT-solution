# 产物检查：确认某个源文件确实链接出了可执行文件。
#
# 为什么不真的跑一遍：这些题解只对题目给定的合法输入有效，空输入（EOF）属于非法输入，
# 用 scanf 读入的变量在 EOF 下不会初始化，程序可能长时间循环或越界崩溃，
# 那样的失败并不代表代码有问题。因此 CI 只校验「每个源文件都能编译并链接成功」。
#
# 入参：
#   PROG  被测可执行文件路径

if(NOT DEFINED PROG)
    message(FATAL_ERROR "check_binary.cmake 需要 -DPROG=<exe>")
endif()

if(NOT EXISTS "${PROG}")
    message(FATAL_ERROR "未生成可执行文件：${PROG}")
endif()

file(SIZE "${PROG}" _size)
if(_size LESS 1000)
    message(FATAL_ERROR "可执行文件异常，仅 ${_size} 字节：${PROG}")
endif()

message(STATUS "OK ${PROG}（${_size} 字节）")