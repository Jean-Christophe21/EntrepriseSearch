add_library(entreprise_indexing STATIC
	src/IndexerDossier.cpp
)
add_library(EntrepriseSearch::Indexing ALIAS entreprise_indexing)

target_include_directories(entreprise_indexing PUBLIC
	"${CMAKE_CURRENT_SOURCE_DIR}/include"
)
target_compile_features(entreprise_indexing PUBLIC cxx_std_20)
target_link_libraries(entreprise_indexing PUBLIC
	EntrepriseSearch::Application
	EntrepriseSearch::Domain
	EntrepriseSearch::Parsing
)
