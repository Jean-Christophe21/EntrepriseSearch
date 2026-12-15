#pragma once
#include "FolderNode.h"
#include <filesystem>

namespace fs = std::filesystem;

class Root: public FolderNode  {
	private :
		fs::path rootPath;

public :
	Root(fs::path chemin);
	fs::path getRootPath() {
		return rootPath;
	}
};