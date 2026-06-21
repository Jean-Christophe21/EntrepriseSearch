// EntrepriseSearch.cpp : définit le point d'entrée de l'application.
//

#include "EntrepriseSearch.h"
#include <fmt/core.h>
#include <fmt/color.h>

int main() {
    // Si cela compile et s'affiche, vcpkg et CMake fonctionnent main dans la main !
    /*fmt::print(fg(fmt::color::crimson) | fmt::emphasis::bold,
        "Bravo ! vcpkg et CMake fonctionnent parfaitement ensemble.\n");*/
	std::cout << "Bravo ! vcpkg et CMake fonctionnent parfaitement ensemble." << std::endl;
    return 0;
}
