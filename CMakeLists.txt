# 1. 告诉 CMake 最低版本要求
cmake_minimum_required(VERSION 3.16)

# 2. 定义你的项目名称和语言
#    (如果你要写 C++，就把 C 改成 CXX)
project(Chapter8Practice C)

# 3. (强烈推荐) 告诉 clangd 生成完美的智能提示
#    这会创建 clangd 需要的 compile_commands.json 文件
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# 4. (好习惯) 设置C语言标准 (比如 C11)
set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

# 5. 核心！告诉 CMake 你要构建什么
#    这会创建一个叫 "my_program" 的可执行文件
#    它是由 main.c 和 headFilePractice.c 编译而来的
add_executable(timeAndDateUpdate
    main.c
    ClockTogether.c
    ClockTime.c
    ClockDate.c
)

# (注意：headFilePractice.h 是头文件，它被 .c 文件 #include，
#  所以不需要(也不应该)在这里列出它)