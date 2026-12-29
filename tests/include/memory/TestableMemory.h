#pragma once

#include "Memory.h"
#include <array>
#include <cstdint>
// #include <iterator>

// template <std::size_t Size>


class TestableMemoryBus : public MemoryBus
{
    public:
        std::size_t getRegionSize(RegionName);
};