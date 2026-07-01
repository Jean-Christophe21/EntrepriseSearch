#include <iostream>
#include "../include/IndexerDossier.h"

vector<string> listerDossier(fs::path) {
	vector<string> listeDossier;
	listeDossier.reserve(50);

	return listeDossier;
}


vector<string> testParcoursdossier(const fs::path& chemin) {
	vector<string> vect_contenu;

	if (fs::exists(chemin) && fs::is_directory(chemin)) {
		try {
			auto options = std::filesystem::directory_options::skip_permission_denied;

			for (const auto& p : fs::recursive_directory_iterator(chemin, options)) {
				if (fs::is_regular_file(p))
					vect_contenu.push_back(p.path().string());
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