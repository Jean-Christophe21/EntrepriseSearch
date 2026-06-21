#pragma once

#include <filesystem>
#include <string>
#include <vector>
#include <fstream>

// inclusion de filesystem pour pouvoir gérer l'accès aux fichiers les lire et les parsre
namespace fs = std::filesystem;
using namespace std;


vector<string> parserFile(fs::path chemin);

int getFileTaille(fs::path chemin);