cmake_minimum_required(VERSION 4.4)
project(CPPDemo)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 递归收集源码目录下的 .cpp 文件
file(GLOB_RECURSE ALL_CPP_SOURCES ${CMAKE_CURRENT_SOURCE_DIR}/*.cpp)
# 排除构建目录中 CMake 生成的文件
list(FILTER ALL_CPP_SOURCES EXCLUDE REGEX "^${CMAKE_BINARY_DIR}/")

foreach(cpp_file ${ALL_CPP_SOURCES})
    get_filename_component(file_dir ${cpp_file} DIRECTORY)
    get_filename_component(exe_name ${cpp_file} NAME_WE)

    # 计算相对源码根目录的相对路径，保持输出目录结构
    file(RELATIVE_PATH rel_dir ${CMAKE_CURRENT_SOURCE_DIR} ${file_dir})

    add_executable(${exe_name} ${cpp_file}
            1/1_2_注释.cpp
            1/1_3_变量.cpp
            1/1_4_常量.cpp
            1/1_5_关键字.cpp
            1/1_6_标识符.cpp
            1/1_7_sizeof.cpp
            1/1_8_浮点型.cpp
            1/1_9_string.cpp
            1/1_10_字符串.cpp
            test.cpp
            1/1_11_输入输出.cpp
            1/5-1-1-加减乘除运算符.cpp
            1/5-1-3-递增递减.cpp
            1/比较运算符.cpp
            1/5-1-3-递增递减.dSYM/逻辑运算符.cpp
            1/逻辑运算符.cpp
            1/逗号表达式.cpp
            1/5-6-1-位与运算符.cpp
            1/5-6-2-位或运算符.cpp
            1/5-6-3-异或运算符.cpp
            1/5-6-4-按位取反.cpp
            1/5-6-5-左移运算符.cpp
            1/5-6-6-右移运算符.cpp
            6-条件语句和习题/6-1-1-if语句.cpp
            6-条件语句和习题/6-1-2-ifelse语句.cpp
            6-条件语句和习题/6-1-3-elseif语句.cpp
            6-条件语句和习题/6-1-4-条件运算符.cpp
            6-条件语句和习题/6-1-5-switch语句.cpp
            6-条件语句和习题/6-2-1-while语句.cpp
            6-条件语句和习题/6-2-2-dowhile语句.cpp
            6-条件语句和习题/6-2-3-for语句.cpp
            6-条件语句和习题/6-3-1-break.cpp
            6-条件语句和习题/6-3-2-continue.cpp
            6-条件语句和习题/6-4-习题1.cpp
            7-数组/7-1-一维数组.cpp
            7-数组/7-2-二维数组.cpp
            7-数组/7-3-习题.cpp)
    # 输出到对应源码目录结构的bin文件夹
    set_target_properties(${exe_name} PROPERTIES
            RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin/${rel_dir}
    )
endforeach()
