cmake_minimum_required(VERSION 3.16)
project(msvc_cli C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

add_definitions(-D_CRT_SECURE_NO_WARNINGS)

# 1. 소스 파일 수집 (src 하위의 모든 .c 파일)
file(GLOB_RECURSE SOURCES
    "${CMAKE_CURRENT_SOURCE_DIR}/src/*.c"
)

# 2. 실행 파일 타겟 생성
add_executable(msvc_cli ${SOURCES})

# 3. 타겟 전용 Include 경로 지정 (Modern CMake)
target_include_directories(msvc_cli PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/src

    ${CMAKE_CURRENT_SOURCE_DIR}/src/app
    ${CMAKE_CURRENT_SOURCE_DIR}/src/hw
    ${CMAKE_CURRENT_SOURCE_DIR}/src/cli
    ${CMAKE_CURRENT_SOURCE_DIR}/src/hw/driver
)

# 4. 컴파일 옵션 및 라이브러리 링크
target_compile_options(msvc_cli PRIVATE "/utf-8")
target_link_libraries(msvc_cli PRIVATE Kernel32 Winmm)