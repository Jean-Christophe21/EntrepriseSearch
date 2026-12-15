# CMakeList.txt : projet CMake pour EntrepriseSearch, incluez la source et définissez
# la logique spécifique au projet ici.
#

add_executable (EntrepriseSearch "EntrepriseSearch.cpp" "EntrepriseSearch.h")

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET EntrepriseSearch PROPERTY CXX_STANDARD 20)
endif()

target_compile_features(EntrepriseSearch PUBLIC cxx_std_20)

#target_link_libraries(EntrepriseSearch PRIVATE fmt::fmt)
target_link_libraries(EntrepriseSearch PUBLIC core_lib)
