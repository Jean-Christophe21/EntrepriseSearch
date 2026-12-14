#include <iostream>
#include "../include/IndexerDossier.h"

namespace fs = std::filesystem;
using namespace std;


IndexerDossier::IndexerDossier(fs::path cheminDossier): cheminDossier(cheminDossier)
{

}

IndexerDossier::~IndexerDossier()  // s'assurer que les résultats de l'indexation sont sauvegardé avant de détruire l'object
{
	
}
