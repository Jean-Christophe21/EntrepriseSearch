add_subdirectory(contracts)
add_subdirectory(domain)
add_subdirectory(parsing)
add_subdirectory(application)
add_subdirectory(indexing)
add_subdirectory(infrastructure)

add_library(core_lib INTERFACE)
target_link_libraries(core_lib INTERFACE
	EntrepriseSearch::Contracts
	EntrepriseSearch::Domain
	EntrepriseSearch::Parsing
	EntrepriseSearch::Application
	EntrepriseSearch::Indexing
	EntrepriseSearch::Infrastructure
	EntrepriseSearch::IpcClient
	EntrepriseSearch::IpcServer
)
