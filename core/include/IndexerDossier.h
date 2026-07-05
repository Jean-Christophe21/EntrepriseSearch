#pragma once

#include<filesystem>
#include <vector>
#include <stack>
#include <unordered_map>
#include <string>

namespace fs = std::filesystem;
using namespace std;


class IndexerDossier
{
public:
	IndexerDossier(fs::path cheminDossier);
	~IndexerDossier();

private:
	fs::path cheminDossier;
	std::stack<fs::path> arborescenceDossier;

	std::unordered_map<fs::path, vector<fs::path::string_type>> resultatIndexation;
};
