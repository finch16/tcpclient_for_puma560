extern "C"
{
#include "frame_codec.h"
}

#include <vector>
#include <string>
#include <cstring>
#include <iostream>
#include <fstream>
#include <format>

int main(int argc, char* argv[])
{
    if(argc < 2)
    {
        std::cerr << "Недостатньо аргументів!" << std::endl;
        return 1;
    }

    std::ifstream file(argv[1], std::ios::binary);
    if (!file)
    {
        std::cerr << "Помилка відкриття файлу!" << std::endl;
        return 1;
    }
 
    for(std::string buf; std::getline(file, buf, '\0');)
    {
        if(buf.size() == 29)
        {
            std::array<float, 6> data;
            if(frame_decode((uint8_t*)buf.data(), 29, (uint8_t*)data.data(), 24) != 0)
            {
                std::cout << std::format("{}", data) << std::endl;
            }
            else
            {
                std::cerr << "Невірная чексума!" << std::endl;
            }
        }
        else
        {
            std::cerr << "Невірная довжина повідомлення!" << buf.size() << std::endl;
        }
    }

    file.close();

    return 0;
}
