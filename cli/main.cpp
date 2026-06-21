#include<iostream>
#include <filesystem>
#include <vector>
#include "../core/include/ParserFile.h"

namespace fs = std::filesystem;
using namespace std;

int main() {

	fs::path chemin("C:/Users/amevo/Projets/C_C++/test/file.txt");
	vector<string> vectMot = parserFile(chemin);

	for (string content : vectMot) {
		cout << content << "\n";
	}

	return 0;
}