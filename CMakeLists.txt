
cmake_minimum_required(VERSION 3.16)

project(skepe VERSION 0.1.0 LANGUAGES CXX)

add_executable(${PROJECT_NAME}
    main.cpp
)

function(print)
	foreach(var ${ARGN})
		message("${var} = ${${var}}")	#${} for name of var and ${${}} to dereference it	
	endforeach()
endfunction()

set(TEST "hello world!")

print(PROJECT_NAME TEST)
