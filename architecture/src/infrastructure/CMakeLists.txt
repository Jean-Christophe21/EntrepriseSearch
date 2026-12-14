add_library(entreprise_infrastructure STATIC
	src/utils.cpp
)
add_library(EntrepriseSearch::Infrastructure ALIAS entreprise_infrastructure)
add_library(entreprise_ipc_client INTERFACE)
add_library(EntrepriseSearch::IpcClient ALIAS entreprise_ipc_client)
add_library(entreprise_ipc_server INTERFACE)
add_library(EntrepriseSearch::IpcServer ALIAS entreprise_ipc_server)

target_include_directories(entreprise_infrastructure PUBLIC
	"${CMAKE_CURRENT_SOURCE_DIR}/include"
)
target_compile_features(entreprise_infrastructure PUBLIC cxx_std_20)
target_link_libraries(entreprise_infrastructure PUBLIC
	EntrepriseSearch::Domain
	EntrepriseSearch::Contracts
	EntrepriseSearch::Parsing
)

foreach(ipc_target IN ITEMS entreprise_ipc_client entreprise_ipc_server)
	target_include_directories(${ipc_target} INTERFACE
		"${CMAKE_CURRENT_SOURCE_DIR}/ipc"
	)
	target_compile_features(${ipc_target} INTERFACE cxx_std_20)
	target_link_libraries(${ipc_target} INTERFACE EntrepriseSearch::Contracts)
endforeach()
