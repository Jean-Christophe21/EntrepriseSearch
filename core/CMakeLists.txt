
add_library(core_lib STATIC src/ParserFile.cpp "include/IndexerDossier.h" "src/IndexerDossier.cpp" "src/utils.cpp" "include/utils.h" "src/FolderNode.cpp" "include/FolderNode.h")

target_compile_features(core_lib PUBLIC cxx_std_20)

target_include_directories(core_lib PUBLIC include)