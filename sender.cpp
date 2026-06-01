#include "clienttcp.hpp"
#include <print>
#include <array>

int main(int argc, char* argv[])
{
    if(argc < 7)
    {
        std::println("Недостаточно аргументов!");
        return 1;
    }

    net::tcp_client client;
    client.start("192.168.1.10", "1000");
    
    std::array<float, 6> data =
    {
        std::stof(argv[1]),
        std::stof(argv[2]),
        std::stof(argv[3]),
        std::stof(argv[4]),
        std::stof(argv[5]),
        std::stof(argv[6])
    };

    for(;;)
    {
        client.send(data);
        std::println("send");
        std::this_thread::sleep_for(std::chrono::seconds{1});
    }

    client.stop();

    return 0;
}
