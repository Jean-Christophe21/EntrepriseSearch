#include<iostream>
#include <filesystem>
#include <vector>
#include "../core/include/ParserFile.h"

namespace fs = std::filesystem;
using namespace std;


vector<string> testParcoursdossier(const fs::path& chemin) {
	vector<string> vect_contenu;

	long nbreIteration = 0;

	if (fs::exists(chemin) && fs::is_directory(chemin)) {
		try {
			auto options = std::filesystem::directory_options::skip_permission_denied;

			for (const auto& p : fs::recursive_directory_iterator(chemin, options)) {
				if (true/*fs::is_regular_file(p)*/)
					vect_contenu.push_back(p.path().string());
				++nbreIteration;
			}

		}
		catch (std::filesystem::filesystem_error& e) {				//////////////////////////////////// Prevoir une plus bonne gestion des exceptions ici.
			std::cerr << "Erreur filesystem : " << e.what() << std::endl;
		}
		catch (std::system_error& e) {
			std::cerr << "Erreur système : " << e.what() << std::endl;

		}
		catch (std::exception& e) {
			std::cerr << "Erreur système : " << e.what() << std::endl;

		}
	}


	return vect_contenu;
}


int main() {

	fs::path chemin(L"C:/dossier_fichier_random/file.txt");
	vector<string> vectMot = parserFile(chemin);

	//for (string content : vectMot) {
	//	cout << content << "\n";
	//}


	chemin.clear();
	chemin = L"C:/Users/amevo/Documents/Cours et docs";
	cout << "Afichage des fichier contenu dans le dossier '" << chemin.string() << "'\n";
	vectMot = testParcoursdossier(chemin);

	cout << "On a en tout : " << vectMot.size() << "fichiers détecté dans le dossier\n";
	for (string content : vectMot) {
		cout << content << "\n";
	}

	return 0;
}