cmake_minimum_required(VERSION 3.20)

project(Load_main LANGUAGES C)

add_executable(build
    load_main.c
    timer.c
)

target_compile_options(build PRIVATE
    -Wall
    -Wextra
    -Wpedantic
)

#cmake -S VPD_Laba02/main -B VPD_Laba02/main/build -G "MinGW Makefiles"
#cmake --build VPD_Laba02/main/build
#./VPD_Laba02/main/build/build.exe
