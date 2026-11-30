#ifndef CAELESTIS_HPP
#define CAELESTIS_HPP

#include <string>

class Caelestis
{
  private:
    const int m_screenWidth;
    const int m_screenHeight;
    const std::string m_screenTitle;

    bool m_isRunning = false;

  public:
    Caelestis(const int screenWidth, const int screenHeight,
              const std::string screenTitle);
    ~Caelestis();

    void Init();
    void Update();
    void Quit();
};

#endif // CAELESTIS_HPP
