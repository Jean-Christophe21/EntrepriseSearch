#include "../include/ParserFile.h"
#include <iostream>
#include <execution>

stringstream lireFile(const fs::path& chemin) {
	ifstream fichier(chemin.string());
	std::stringstream contenu;
	if (fichier.is_open()) {
		std::cout << "ouverture du fichier avec succès..\n";
		contenu << string(std::istreambuf_iterator<char>(fichier), std::istreambuf_iterator<char>());
	}
	else {
		std::cout << "erreur lors de l'ouverture du fichier..\n";
	}
	
	string tempContenu = contenu.str();
	string result(tempContenu.size(), '\0');
	std::transform(std::execution::par, tempContenu.begin(), tempContenu.end(), result.begin(), [](unsigned char c) { return std::tolower(c); });

	return (stringstream)result;
}

stringstream cleanFileContent(string contenu) {
	for (int i = 0; i <= contenu.size() - 1; ++i) {
		if (std::ispunct(static_cast<unsigned char>(contenu[i])) || std::isdigit(static_cast<unsigned char>(contenu[i]))) {
			contenu[i] = ' ';
		}
	}
	return stringstream(contenu);
}

std::vector<std::string> parserFile(const fs::path& chemin){
	vector<string> vectMot;
	string mot;
	stringstream Filecontent = lireFile(chemin);
	Filecontent = cleanFileContent(Filecontent.str());
	while (Filecontent >> mot) {
		vectMot.push_back(mot);
	}
	return vectMot;
}

