#ifndef CAELESTIS_HPP
#define CAELESTIS_HPP

#include "scene.hpp"
#include <memory>
#include <string>
#include <unordered_map>

using ScenePtr = std::shared_ptr<Scene>;
using SceneMap = std::unordered_map<std::string, ScenePtr>;

class Caelestis
{
  private:
    const int m_screenWidth;
    const int m_screenHeight;
    const std::string m_screenTitle;

    bool m_isRunning = false;

    std::unordered_map<std::string, std::shared_ptr<Scene>> m_scenes;

  public:
    Caelestis(const int screenWidth, const int screenHeight,
              const std::string screenTitle);
    ~Caelestis();

    void Init();
    void Update();
    void Quit();

    ScenePtr AddScene();
};

#endif // CAELESTIS_HPP
