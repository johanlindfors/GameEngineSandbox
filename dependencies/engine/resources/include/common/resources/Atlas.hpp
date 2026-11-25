#pragma once
#include <string>

namespace Engine
{
    struct Atlas {
        std::string Name;
        unsigned int X;
        unsigned int Y;
        unsigned int Width;
        unsigned int Height;
        unsigned int Texture;
    };
}
