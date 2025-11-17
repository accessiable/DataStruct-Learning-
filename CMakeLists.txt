cmake_minimum_required(VERSION 3.28)
project(zhiszhenxianxingbiao C)

set(CMAKE_C_STANDARD 11)

add_executable(zhiszhenxianxingbiao main.c
        cmake-build-debug/LinkNode.h
        "Source File/LinkNode.c"
        "Head File/LinkNode.h"
        "Head File/LinkNode.h"
        "Head File/LinkNode.h"
        "Head File/CycleLinkNode.h"
        "Source File/CycleLinkNode.c"
        "Source File/kehouzuoye.c"
        "Head File/kehouzuoye.h")
