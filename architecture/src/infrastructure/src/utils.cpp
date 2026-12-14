#include "../include/utils.h"

// fonction pour lister tous les repertoires d'un repertoire parent
vector<fs::path::string_type> listerDossier(fs::path cheminDossier) {
	vector<fs::path::string_type> listeDossier;
	listeDossier.reserve(50);
	for (fs::directory_entry element : fs::directory_iterator(cheminDossier)) {
		if (element.is_directory()) {
			listeDossier.push_back(element.path().filename());
		}
	}
	return listeDossier;
}

// fonction retournant le nom d'un fichier et un vecteur contenant les mots contenus dans le fichier
std::tuple<fs::path::string_type, std::vector<string>> indexerFile(const fs::path& cheminFichier) {
	std::vector<string> resultIndexation;
	resultIndexation.reserve(1000);    // à la longue ajouter une reservation d'espace basé sur la taille du fichier
	if (fs::exists(cheminFichier) && fs::is_regular_file(cheminFichier)) {
		resultIndexation = std::move(parserFile(cheminFichier));
	}

	//création de l'attribut contenant le nom du fichier et du tuple à retourner
	fs::path::string_type filename = cheminFichier.filename();
	return std::make_tuple(filename, resultIndexation);
}

vector<fs::path::string_type> listerDossier(const fs::path& cheminDossier)
{
	vector<fs::path::string_type> listeDossier;
	listeDossier.reserve(100);
	for (const auto& entry : fs::directory_iterator(cheminDossier)) {
		if (entry.is_directory()) {
			listeDossier.push_back(entry.path());
		}
	}
	return listeDossier;
}

//vector<fs::path::string_type> testParcoursdossier(const fs::path& chemin) {
//	vector<fs::path::string_type> vect_contenu;
//
//	if (fs::exists(chemin) && fs::is_directory(chemin)) {
//		try {
//			auto options = std::filesystem::directory_options::skip_permission_denied;
//
//			for (const auto& p : fs::recursive_directory_iterator(chemin, options)) {
//				if (fs::is_regular_file(p))
//					vect_contenu.push_back(p.path());
//			}
//		}
//		catch (std::filesystem::filesystem_error& e) {				//////////////////////////////////// Prevoir une plus bonne gestion des exceptions ici.
//			std::cerr << "Erreur filesystem : " << e.what() << std::endl;
//		}
//		catch (std::system_error& e) {
//			std::cerr << "Erreur système : " << e.what() << std::endl;
//		}
//		catch (std::exception& e) {
//			std::cerr << "Erreur système : " << e.what() << std::endl;
//		}
//	}
//	return vect_contenu;
//}
//
//
