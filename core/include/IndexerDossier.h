#pragma once

#include<filesystem>
#include <vector>
#include <stack>
#include <unordered_map>
#include <string>

namespace fs = std::filesystem;
using namespace std;


// cette classe contient toute la logique pour analyser le contenu d'un dossier et indexer les fichiers qu'il contient
class IndexerDossier
{
public:
	IndexerDossier(fs::path cheminDossier);
	~IndexerDossier();

private:
	fs::path cheminDossier;
	std::stack<fs::path> arborescenceDossier;
	std::stack<fs::path> dossierRestant;
	std::unordered_map<fs::path, vector<string>> resultatIndexation;
};
