#pragma once

#include<filesystem>

// inclusion de filesystem pour pouvoir gérer l'accès aux fichiers les lire et les parser
namespace fs = std::filesystem;
using namespace std;
void indexerFileDossier(fs::path);
vector<string> listerDossier(fs::path);