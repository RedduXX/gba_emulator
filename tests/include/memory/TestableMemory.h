#pragma once

#include "Memory.h"
#include <array>
#include <cstdint>
// #include <iterator>

// template <std::size_t Size>
enum class RegionName
{
    BIOS,
    BOARD_RAM,
    CHIP_RAM,
    IO,
    PALETTE,
    VRAM,
    OAM,
    ROM_WS0,
    ROM_WS1,
    ROM_WS2,
    SRAM
};

class TestableMemoryBus : public MemoryBus
{
    public:
        std::size_t getRegionSize(RegionName);
};