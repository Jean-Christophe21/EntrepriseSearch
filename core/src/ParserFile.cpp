#include "../include/ParserFile.h"

static stringstream lireFile(const fs::path& chemin) {
	ifstream fichier(chemin);
	std::stringstream contenu;
	if (fichier.is_open()) {
		std::stringstream contenu(std::istreambuf_iterator<char>(fichier), std::istreambuf_iterator<char>);
	}
	return contenu;
}
static vector<string> parserFile(const fs::path& chemin) {
	vector<string> vectMot;
	string mot;
	stringstream contenuFile = lireFile(chemin);
	while (contenuFile >> mot) {
		vectMot.push_back(mot);
	}
	return vectMot;
}

