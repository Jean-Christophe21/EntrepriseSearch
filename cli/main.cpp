#include<iostream>
#include <filesystem>
#include <vector>
#include "../core/include/ParserFile.h"

namespace fs = std::filesystem;
using namespace std;


vector<string> testParcoursdossier(const fs::path& chemin) {
	vector<string> vect_contenu;

	if (fs::exists(chemin) && fs::is_directory(chemin)) {
		try {
			for (const auto& p : fs::directory_iterator(chemin)) {
				if (fs::is_regular_file(p))
					vect_contenu.push_back(p.path().string());
			}

		}
		catch (std::filesystem::filesystem_error e) {				//////////////////////////////////// Prevoir une plus bonne gestion des exceptions ici.
			std::cerr << "Erreur système : " << e.what() << std::endl;
		}
	}


	return vect_contenu;
}


int main() {

	fs::path chemin("C:/dossier_fichier_random/file.txt");
	vector<string> vectMot = parserFile(chemin);

	for (string content : vectMot) {
		cout << content << "\n";
	}


	chemin.clear();
	chemin = "C:/dossier_fichier_random";
	cout << "Afichage des fichier contenu dans le dossier '" << chemin.string() << "'\n";
	vectMot = testParcoursdossier(chemin);

	for (string content : vectMot) {
		cout << content << "\n";
	}

	return 0;
}