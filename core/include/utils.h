#pragma once
#include <filesystem>
#include <vector>
#include <tuple>
#include <iostream>
#include <memory>
#include "../include/ParserFile.h"

// inclusion de filesystem pour pouvoir gérer l'accès aux fichiers les lire et les parser
namespace fs = std::filesystem;
using namespace std;

std::tuple<fs::path::string_type, std::vector<string>> indexerFile(const fs::path&);

vector<fs::path::string_type> listerDossier(const fs::path& cheminDossier);
