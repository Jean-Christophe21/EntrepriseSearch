add_library(core_lib STATIC
	domain/src/FolderNode.cpp
	domain/src/Root.cpp
	parsing/src/ParserFile.cpp
	indexing/src/IndexerDossier.cpp
	infrastructure/src/utils.cpp
)

target_compile_features(core_lib PUBLIC cxx_std_20)

target_include_directories(core_lib PUBLIC
	domain/include
	parsing/include
	indexing/include
	infrastructure/include
)
