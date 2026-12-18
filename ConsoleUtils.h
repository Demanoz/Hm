#pragma once

#include <iostream>
#include <limits>
#include <thread>
#include <chrono>
#include <cstdlib>

inline void Sleep(int milliseconds)
{
    std::this_thread::sleep_for(
        std::chrono::milliseconds(milliseconds)
    );
}

inline void Clear()
{
#ifdef _WIN32
    std::system("cls");
#else
    std::cout << "\033[2J\033[H" << std::flush;
#endif
}

inline void Pause(bool afterCin = false)
{
    std::cout << "\nНажмите Enter для продолжения...";

    if (afterCin)
    {
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    std::cin.get();
}