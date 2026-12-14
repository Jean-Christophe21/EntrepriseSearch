add_library(entreprise_contracts INTERFACE)
add_library(EntrepriseSearch::Contracts ALIAS entreprise_contracts)

target_include_directories(entreprise_contracts INTERFACE
	"${CMAKE_CURRENT_SOURCE_DIR}/include"
)
target_compile_features(entreprise_contracts INTERFACE cxx_std_20)
