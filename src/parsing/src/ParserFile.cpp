#include "../include/ParserFile.h"
#include <iostream>
#include <execution>

// fichier à simplifier à la longue

// l'objectif de cette fonction est de lire le contenu du fichier et de l'envoyer dans un flux
stringstream LireFileContent(const fs::path& chemin) {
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


// fonction pour néttoyer le contenu lu des chiffres et signes de ponctuations non utile à indexer et retourner les mots contenu dans le fichier dans un vecteur
stringstream cleanFileContent(string contenu) {
	for (char& c : contenu) {
		if (std::ispunct(static_cast<unsigned char>(c)) || std::isdigit(static_cast<unsigned char>(c))) {
			c = ' ';
		}
	}
	// ajouter par la suite le nettoyage des elements de ponctuations les mots qui se répètent trop afin de réduire la taille de l'index
	return stringstream(contenu);
}

// fonction complete pour lire un fichier néttoyer son contenu et 
std::vector<std::string> parserFile(const fs::path& chemin){
	vector<string> vectMot;
	string mot;
	stringstream Filecontent = LireFileContent(chemin);
	Filecontent = cleanFileContent(Filecontent.str());
	while (Filecontent >> mot) {
		vectMot.push_back(mot);
	}
	return vectMot;
}
