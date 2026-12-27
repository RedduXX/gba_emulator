#pragma once


#include "CPU.h"
#include "Memory.h"
// #include <array>
class GBA
{
    public:
        GBA();
        ~GBA();
    private:
        // std::array<uint8_t, 0x10000000> Memory;
        MemoryBus Memory;
        CPU CPU{&Memory};
};