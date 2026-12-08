
add_library(core_lib STATIC src/ParserFile.cpp "src/IndexerDossier.cpp" "src/utils.cpp" "src/FolderNode.cpp" "src/ParserFile.cpp" "src/Root.cpp")

target_compile_features(core_lib PUBLIC cxx_std_20)

target_include_directories(core_lib PUBLIC include)