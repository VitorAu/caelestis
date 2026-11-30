#include "caelestis.hpp"

#include "entity_manager.hpp"
#include "raylib.h"

EntityManager manager;

Caelestis::Caelestis(const int screenWidth, const int screenHeight,
                     const std::string screenTitle)
    : m_screenWidth(screenWidth), m_screenHeight(screenHeight),
      m_screenTitle(screenTitle) {};
Caelestis::~Caelestis() = default;

void Caelestis::Init()
{
    InitWindow(this->m_screenWidth, this->m_screenHeight, this->m_screenTitle.c_str());
    if (IsWindowReady())
    {
        SetTargetFPS(60);
        this->m_isRunning = true;
    }

    manager.AddEntity("player");
    manager.AddEntity("enemy");
    manager.AddEntity("enemy");
}

void Caelestis::Update()
{

    while (this->m_isRunning)
    {
        if (WindowShouldClose()) this->m_isRunning = false;
        BeginDrawing();
        ClearBackground(RAYWHITE);
        manager.Update();

        int aux = 200;
        std::string auxP =
            "player - id: " +
            std::to_string(manager.GetEntities("player")[0]->Id());
        DrawText(auxP.c_str(), 190, 200, 20, LIGHTGRAY);
        for (auto e : manager.GetEntities("enemy"))
        {
            std::string auxE = "enemy - id: " + std::to_string(e->Id());
            DrawText(auxE.c_str(), 420, aux, 20, LIGHTGRAY);

            aux += 25;
        }

        if (IsKeyPressed(KEY_SPACE) && manager.GetEntities("enemy").size() >= 1) manager.GetEntities()[1]->Deactivate();

        EndDrawing();
    }
}

void Caelestis::Quit()
{
    CloseWindow();
}
