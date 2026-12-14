add_library(entreprise_parsing STATIC
	src/ParserFile.cpp
)
add_library(EntrepriseSearch::Parsing ALIAS entreprise_parsing)

target_include_directories(entreprise_parsing PUBLIC
	"${CMAKE_CURRENT_SOURCE_DIR}/include"
)
target_compile_features(entreprise_parsing PUBLIC cxx_std_20)
target_link_libraries(entreprise_parsing PUBLIC EntrepriseSearch::Domain)
