# 冒烟测试：以空输入（EOF）启动一个题解程序，只要求它在限定时间内自行结束。
#
# 题解面向的是题目给定的合法输入，空输入（EOF）属于非法输入，程序可能异常退出，
# 因此这里不校验退出码，只校验「没有挂死」。目的是在构建阶段发现死循环这类问题。
#
# 入参：
#   PROG       被测可执行文件路径
#   INPUT_FILE 提供空输入的文本文件
#   TIMEOUT    允许的最长运行时间（秒）

if(NOT DEFINED PROG OR NOT DEFINED INPUT_FILE)
    message(FATAL_ERROR "run_smoke.cmake 需要 -DPROG=<exe> -DINPUT_FILE=<file>")
endif()
if(NOT DEFINED TIMEOUT)
    set(TIMEOUT 10)
endif()

execute_process(
    COMMAND "${PROG}"
    INPUT_FILE "${INPUT_FILE}"
    OUTPUT_QUIET
    ERROR_QUIET
    RESULT_VARIABLE _rc
    TIMEOUT ${TIMEOUT})

if(_rc STREQUAL "timeout")
    message(FATAL_ERROR "[${PROG}] ${TIMEOUT}s 内未结束，疑似死循环")
endif()

message(STATUS "${PROG} 在 ${TIMEOUT}s 内结束（退出码 ${_rc}，空输入下不校验）")