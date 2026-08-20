#include<iostream>
#include <filesystem>
#include <vector>
#include <tuple>
#include "../core/include/ParserFile.h"
#include "../core/include/utils.h"

namespace fs = std::filesystem;
using namespace std;

int main() {


#ifdef _WIN32
	//fs::path chemin(L"Path/vers/le/fichier.json");
	fs::path chemin(L"C:/Users/amevo/Documents/fichiers divers/");
#elif defined(__linux__)
	fs::path chemin("Path/vers/le/fichier.json");
#endif


	//auto [nom_chemin, resultIndexation] = indexerFile(chemin);

	//cout << "Afichage des information du résultat de l'indexation du contenu du fichier: '" << chemin.string() << "': \n";
	//#ifdef _WIN32
	//std::wcout << "nom du fichier : " << nom_chemin.c_str() << "\n";

	//#elif defined(__linux__)

	//	std::cout << "nom du fichier : " << nom_chemin.c_str() << "\n";

	//#endif

	//cout << "On a en tout : " << resultIndexation.size() << "mots.\nVoici la liste : \n";
	//for (string content : resultIndexation) {
	//	cout << content << "\n";

	#ifdef _WIN32
			wcout << chemin << "\n";
	
	#elif defined(__linux__)
	
			cout << chemin << "\n";
	
	#endif

	return 0;
}