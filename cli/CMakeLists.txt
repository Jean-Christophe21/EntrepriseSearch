
add_executable(testApp main.cpp)

set_property(TARGET testApp PROPERTY CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

#target_include_directories()
target_link_libraries(testApp PUBLIC core_lib)
#target_include_directories(testApp include)