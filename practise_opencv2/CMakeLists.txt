cmake_minimum_required(VERSION 3.20)
project(practise_opencv2)

set(CMAKE_CXX_STANDARD 17)
find_package(OpenCV REQUIRED)


add_executable(practise_opencv2 main.cpp)
target_link_libraries(practise_opencv2 PRIVATE ${OpenCV_LIBS})
