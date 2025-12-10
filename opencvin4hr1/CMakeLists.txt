cmake_minimum_required(VERSION 3.20)
project(opencvin4hrs1)

set(CMAKE_CXX_STANDARD 17)
find_package(OpenCV REQUIRED )

#set(OpenCV_DIR /usr/local/lib/cmake/opencv4)


add_executable(opencvin4hrs1 main.cpp)
#link_directories(${OPENCV_LIB_DIR} /usr/local/lib)
target_link_libraries(opencvin4hrs1 PRIVATE ${OpenCV_LIBS} tiff)