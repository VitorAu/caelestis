#include "caelestis.hpp"

#include "entity_manager.hpp"
#include "raylib.h"

EntityManager manager;

Caelestis::Caelestis(const int screenWidth, const int screenHeight, const std::string screenTitle)
    : m_screenWidth(screenWidth), m_screenHeight(screenHeight), m_screenTitle(screenTitle) {};
Caelestis::~Caelestis() = default;

void Caelestis::Init()
{
    InitWindow(this->m_screenWidth, this->m_screenHeight, this->m_screenTitle.c_str());
    if (IsWindowReady())
    {
        SetTargetFPS(60);
        this->m_isRunning = true;
    }
    
    // change this later to use the derived class from scene
    // this->m_scenes.emplace("menu", std::make_shared<Scene>());
    // this->m_scenes.emplace("caelestis_classic_1", std::make_shared<Scene>());
    // this->m_scenes.emplace("caelestis_classic_2", std::make_shared<Scene>());
}

void Caelestis::Update()
{

    while (this->m_isRunning)
    {
        if (WindowShouldClose()) this->m_isRunning = false;
        BeginDrawing();
        ClearBackground(RAYWHITE);

        for (auto &it : this->m_scenes) it.second->Update();

        EndDrawing();
    }
}

void Caelestis::Quit()
{
    CloseWindow();
}
