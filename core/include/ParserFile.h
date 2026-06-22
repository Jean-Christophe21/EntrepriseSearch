#pragma once

#include <filesystem>
#include <string>
#include <vector>
#include <fstream>

// inclusion de filesystem pour pouvoir gérer l'accès aux fichiers les lire et les parsre
namespace fs = std::filesystem;
using namespace std;

stringstream cleanFileContent(string contenu);

stringstream lireFile(const fs::path& chemin);

std::vector<std::string> parserFile(const fs::path& chemin);

