cmake_minimum_required(VERSION 3.16)
project(data_structures LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

option(DS_SANITIZE "Enable AddressSanitizer and UBSan (GCC/Clang)" OFF)

if(MSVC)
    add_compile_options(/W4)
else()
    add_compile_options(-Wall -Wextra -Wpedantic)
    if(DS_SANITIZE)
        add_compile_options(-fsanitize=address,undefined -fno-omit-frame-pointer)
        add_link_options(-fsanitize=address,undefined)
    endif()
endif()

enable_testing()

set(TOPICS
    "01-dynamic-array|dynamic_array"
    "02-linked-list|linked_list"
    "03-stack|stack"
    "04-queue|queue"
    "05-binary-tree|binary_tree"
    "06-binary-search-tree|binary_search_tree"
    "07-heap|heap"
    "08-hash-table|hash_table"
    "09-graph|graph"
    "10-trie|trie"
    "11-disjoint-set|disjoint_set"
    "12-segment-tree|segment_tree"
)

foreach(entry IN LISTS TOPICS)
    string(REPLACE "|" ";" parts "${entry}")
    list(GET parts 0 dir)
    list(GET parts 1 name)

    add_executable(${name}_test ${dir}/tests/${name}_test.cpp)
    target_include_directories(${name}_test PRIVATE common/include ${dir}/include)

    file(GLOB example_files "${dir}/examples/*.cpp")
    foreach(ex_file ${example_files})
        get_filename_component(ex_name ${ex_file} NAME_WE)
        add_executable(${name}_${ex_name} ${ex_file})
        target_include_directories(${name}_${ex_name} PRIVATE common/include ${dir}/include)
    endforeach()

    add_test(NAME ${name} COMMAND ${name}_test)
    set_tests_properties(${name} PROPERTIES SKIP_RETURN_CODE 77)
endforeach()
