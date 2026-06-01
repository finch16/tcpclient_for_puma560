#include "clienttcp.hpp"
#include <print>
#include <array>

int main()
{
    net::tcp_client client;
    client.start("192.168.1.10", "1000");

    for(int i = 0; ; i++)
    {
        float f = i * 0.01f;
        client.send({f + 1.0f, f + 2.0f, f + 3.0f, f + 4.0f, f + 5.0f, f + 6.0f});
        
        std::println("{}", client.get());
        std::this_thread::sleep_for(std::chrono::milliseconds{100});
    }

    client.stop();

    return 0;
}
