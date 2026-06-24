
add_executable(cliApp main.cpp)

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET EntrepriseSearch PROPERTY CXX_STANDARD 20)
endif()

target_link_libraries(cliApp PUBLIC core_lib)
