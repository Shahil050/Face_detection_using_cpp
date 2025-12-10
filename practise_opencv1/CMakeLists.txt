cmake_minimum_required(VERSION 3.20)
project(practise_opencv1)

set(CMAKE_CXX_STANDARD 17)
find_package(OpenCV REQUIRED)

#set(OpenCV_DIR /usr/local/lib/cmake/opencv4)



add_executable(practise_opencv1 main.cpp)
target_link_libraries(practise_opencv1 PRIVATE ${OpenCV_LIBS})