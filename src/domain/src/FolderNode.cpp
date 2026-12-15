#include "../include/FolderNode.h"

FolderNode::FolderNode()
{}


// constructeur
FolderNode::FolderNode(fs::path::string_type folderName) : m_folderName(folderName)
{}

FolderNode::FolderNode(fs::path::string_type folderName, FolderNode parentFolder) : m_folderName(folderName)
{
	m_parentFolder = std::make_shared<FolderNode>(folderName);
}

FolderNode::FolderNode(fs::path::string_type folderName, std::deque<std::shared_ptr<FolderNode>> dequeSubFolder) :
	m_folderName(folderName)
{
	std::stack<std::shared_ptr<FolderNode>> tempStackSubFolder(dequeSubFolder);
	m_subFolder = std::move(tempStackSubFolder);
}

FolderNode::FolderNode(fs::path::string_type folderName, std::deque<std::shared_ptr<FolderNode>> dequeSubFolder, FolderNode parentFolderName) :
	m_folderName(folderName)
{
	std::stack<std::shared_ptr<FolderNode>> tempStackSubFolder(dequeSubFolder);
	m_subFolder = std::move(tempStackSubFolder);
	m_parentFolder = std::make_shared<FolderNode>(folderName);
}

// destructeur virtuel par defaut pour assurer la libération de la mémoire des classes filles
//FolderNode::~FolderNode() = default;

fs::path::string_type FolderNode::getFolderName() {
	return m_folderName;
}

std::shared_ptr<FolderNode> FolderNode::getParentFolder()
{
	return m_parentFolder;
}

fs::path::string_type FolderNode::getPath()
{
	fs::path path = fs::path("/");
	std::shared_ptr<FolderNode> parentFolder = this->getParentFolder();
	if (!m_parentFolder) {

		#if defined(_WIN32)
			path = fs::path("C:/"); 
		#elif defined (__linux__)
			path = fs::path("/");
		#else
			path = fs::path("/");
		#endif
	}
	while (m_parentFolder) {
		path = fs::path(parentFolder->getFolderName()) / path;
		m_parentFolder = parentFolder->getParentFolder();
	}

	return path;
}
