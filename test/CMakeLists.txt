# CMakeList.txt : projet CMake pour EntrepriseSearch, incluez la source et définissez
# la logique spécifique au projet ici.
#

# Ajoutez une source à l'exécutable de ce projet.
add_executable (EntrepriseSearch "EntrepriseSearch.cpp" "EntrepriseSearch.h")

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET EntrepriseSearch PROPERTY CXX_STANDARD 20)
endif()

# TODO: Ajoutez des tests et installez des cibles si nécessaire.
target_link_libraries(EntrepriseSearch PRIVATE fmt::fmt)

