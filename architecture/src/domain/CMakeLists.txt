add_library(entreprise_domain STATIC
	src/FolderNode.cpp
	src/Root.cpp
)
add_library(EntrepriseSearch::Domain ALIAS entreprise_domain)

target_include_directories(entreprise_domain PUBLIC
	"${CMAKE_CURRENT_SOURCE_DIR}/include"
)
target_compile_features(entreprise_domain PUBLIC cxx_std_20)
