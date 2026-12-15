#pragma once

#include <filesystem>
#include <stack>
#include <deque>
#include <vector>
#include <memory>

namespace fs = std::filesystem;



class FolderNode {
private :
	fs::path::string_type m_folderName;
	std::stack<std::shared_ptr<FolderNode>> m_subFolder;
	std::shared_ptr<FolderNode> m_parentFolder;

	
	//// attribut de classe pour stocker le dossier à la racine faisant référence au dossier dans laquelle on se situe
	//static fs::path::string_type currentFolderPath;

public:

	// constructeur
	FolderNode();
	FolderNode(fs::path::string_type m_folderName);
	FolderNode(fs::path::string_type folderName, FolderNode parentFolderName);

	FolderNode(fs::path::string_type folderName, std::deque<std::shared_ptr<FolderNode>> dequeSubFolder);
	FolderNode(fs::path::string_type folderName, std::deque<std::shared_ptr<FolderNode>> dequeSubFolder, FolderNode parentFolderName);


	// destructeur virtuel par defaut pour assurer la libération de la mémoire des classes filles
	~FolderNode() = default;

	fs::path::string_type getFolderName();

	std::shared_ptr<FolderNode> getParentFolder();

	fs::path::string_type getPath();

};