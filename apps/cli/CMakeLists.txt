add_executable(cliApp main.cpp)

target_compile_features(cliApp PUBLIC cxx_std_20)
target_link_libraries(cliApp PUBLIC core_lib)
