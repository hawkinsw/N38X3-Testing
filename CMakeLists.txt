cmake_minimum_required(VERSION 3.20)

project(Generic)

add_executable(writethru writethru.c)
target_compile_options(writethru PUBLIC -emit-llvm)
target_compile_options(writethru PUBLIC -std=c2y)

add_executable(pattern pattern.c)
target_compile_options(pattern PUBLIC -emit-llvm)
target_compile_options(pattern PUBLIC -std=c2y)

add_executable(eval eval.c)
target_compile_options(eval PUBLIC -emit-llvm)
target_compile_options(eval PUBLIC -std=c2y)

add_executable(call call.c)
target_compile_options(call PUBLIC -emit-llvm)
target_compile_options(call PUBLIC -std=c2y)

add_executable(scope scope.c)
target_compile_options(scope PUBLIC -emit-llvm)
target_compile_options(scope PUBLIC -std=c2y)

add_executable(default default.c)
target_compile_options(default PUBLIC -emit-llvm)
target_compile_options(default PUBLIC -std=c2y)