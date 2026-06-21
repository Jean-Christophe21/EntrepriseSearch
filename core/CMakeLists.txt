
add_library(core_lib STATIC src/ParserFile.cpp)

set_property(TARGET core_lib PROPERTY CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

target_include_directories(core_lib PUBLIC include)