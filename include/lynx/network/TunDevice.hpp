#pragma once

#include <string>
#include <string_view>

namespace lynx::network {
    class TunDevice {
    private:
        std::string name;
        int fd = -1;
    public:
        explicit TunDevice(std::string_view device_name);
        ~TunDevice();
    };
}
