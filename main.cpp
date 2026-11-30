#include "caelestis.hpp"
#include <cstdlib>
#include <raylib.h>
#include <string>

constexpr const int SCREEN_WIDTH = 800;
constexpr const int SCREEN_HEIGHT = 450;
constexpr const std::string SCREEN_TITLE = "caelestis";

int main()
{
    Caelestis caelestis(SCREEN_WIDTH, SCREEN_HEIGHT, SCREEN_TITLE);

    caelestis.Init();
    caelestis.Update();
    caelestis.Quit();

    return EXIT_SUCCESS;
}
