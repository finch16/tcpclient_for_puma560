extern "C"
{
#include "frame_codec.h"
}

#include <vector>
#include <string>
#include <cstring>
#include <iostream>
#include <fstream>

int main(int argc, char* argv[])
{
    if(argc < 8)
    {
        std::cerr << "Недостатньо аргументів!" << std::endl;
        return 1;
    }

    std::ofstream file(argv[1], std::ios::binary);
    if (!file)
    {
        std::cerr << "Помилка відкриття файлу!" << std::endl;
        return 1;
    }

    std::vector<float> data =
    {
        std::stof(argv[2]),
        std::stof(argv[3]),
        std::stof(argv[4]),
        std::stof(argv[5]),
        std::stof(argv[6]),
        std::stof(argv[7])
    };

    std::vector<char> buf(30, 0);
    
    if(!frame_encode((uint8_t*)data.data(), 24, (uint8_t*)buf.data(), 30))
    {
        std::cerr << "Помилка кодування!" << std::endl;
    }
    
    file.write(buf.data(), 30);
    file.close();

    return 0;
}
