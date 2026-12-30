
add_library(parser STATIC
	parsing/src/ParserFile.cpp
)

target_compile_features(parser PUBLIC cxx_std_20)

target_include_directories(parser PUBLIC
	parsing/include
)

