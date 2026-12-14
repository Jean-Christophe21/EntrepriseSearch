set(worker_main "${CMAKE_CURRENT_SOURCE_DIR}/src/main.cpp")

if(EXISTS "${worker_main}")
	add_executable(entreprise_indexing_worker "${worker_main}")
	target_compile_features(entreprise_indexing_worker PRIVATE cxx_std_20)
	target_link_libraries(entreprise_indexing_worker PRIVATE
		EntrepriseSearch::Contracts
		EntrepriseSearch::Application
		EntrepriseSearch::Indexing
		EntrepriseSearch::Parsing
		EntrepriseSearch::Infrastructure
		EntrepriseSearch::IpcServer
	)
endif()
