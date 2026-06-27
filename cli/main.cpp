#include<iostream>
#include <filesystem>
#include <vector>
#include "../core/include/ParserFile.h"

namespace fs = std::filesystem;
using namespace std;


vector<string> testParcoursdossier(const fs::path& chemin) {
	vector<string> vect_contenu;
	for (auto& p : fs::directory_iterator(chemin))
		vect_contenu.push_back(p.path().string());
	
	return vect_contenu;
}


int main() {

	fs::path chemin("C:/Users/dossier_fichier_random/file.txt");
	vector<string> vectMot = parserFile(chemin);

	for (string content : vectMot) {
		cout << content << "\n";
	}

	vectMot = testParcoursdossier(chemin);

	for (string content : vectMot) {
		cout << content << "\n";
	}

	return 0;
}