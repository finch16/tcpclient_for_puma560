#include "clienttcp.hpp"
#include <print>
#include <array>

int main()
{
    net::tcp_client client;
    client.start("192.168.1.10", "1000");

    std::array<float, 6> o = {0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f};
    for(int i = 0; ; i++)
    {
        float f = i * 0.01f;
        client.send({f + 1.0f, f + 2.0f, f + 3.0f, f + 4.0f, f + 5.0f, f + 6.0f});
        
        std::array<float, 6> c = client.get();
        std::array<float, 6> d = {o[0] - c[0], o[1] - c[1], o[2] - c[2], o[3] - c[3], o[4] - c[4], o[5] - c[5]};
        o = c;
        std::println("{}", d);

        std::this_thread::sleep_for(std::chrono::milliseconds{100});
    }

    client.stop();

    return 0;
}
