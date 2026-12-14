project(server LANGUAGES CXX)

add_executable(${PROJECT_NAME}
	src/main.cpp
	src/server.cpp
)

target_include_directories(${PROJECT_NAME} PRIVATE
	include
)
