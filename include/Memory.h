#pragma once

#include "Mapping.h"
#include <array>
#include <cstddef>
#include <cstdint>
#include <string>

template<std::size_t Size>
class Memory
{
    public:
        Memory() = delete;
        Memory(size_t offset) : m_offset(offset){};
        ~Memory() = default;
    protected:
        size_t m_offset;
        std::array<uint8_t, Size> m_cells;
    public:
        uint8_t read8(uint32_t address);
        uint16_t read16(uint32_t address);
        uint32_t read32(uint32_t address);

        uint8_t read8_relative(uint32_t address);
        uint16_t read16_relative(uint32_t address);
        uint32_t read32_relative(uint32_t address);

        void write8(uint32_t address, uint8_t value);
        void write16(uint32_t address, uint16_t value);
        void write32(uint32_t address, uint32_t value);

        void write8_relative(uint32_t address, uint8_t value);
        void write16_relative(uint32_t address, uint16_t value);
        void write32_relative(uint32_t address, uint32_t value);

        std::size_t getSize(){return Size;};
};

class MemoryBus
{
    public:
        MemoryBus() = default;
        ~MemoryBus() = default;
    protected:
        //General INternal Memory
        Memory<MEM_MAP::BIOS_SIZE> BIOS{MEM_MAP::BIOS_BEGIN};
        Memory<MEM_MAP::ONBOARD_RAM_SIZE> BOARD{MEM_MAP::ONBOARD_RAM_BEGIN};
        Memory<MEM_MAP::CHIP_RAM_SIZE> CHIP{MEM_MAP::CHIP_RAM_BEGIN};
        Memory<MEM_MAP::IO_SIZE> IO_REGISTERS{MEM_MAP::IO_BEGIN};

        //Internal Display Memory
        Memory<MEM_MAP::PALETTE_RAM_SIZE> PALLETTE{MEM_MAP::PALETTE_RAM_BEGIN};
        Memory<MEM_MAP::VRAM_SIZE> VRAM{MEM_MAP::VRAM_BEGIN};
        Memory<MEM_MAP::OAM_SIZE> OAM{MEM_MAP::OAM_BEGIN};

        //External Memory (Game Pak)
        Memory<MEM_MAP::ROM_WS0_SIZE> ROM_WS0{MEM_MAP::ROM_WS0_BEGIN};
        Memory<MEM_MAP::ROM_WS1_SIZE> ROM_WS1{MEM_MAP::ROM_WS1_BEGIN};
        Memory<MEM_MAP::ROM_WS2_SIZE> ROM_WS2{MEM_MAP::ROM_WS2_BEGIN};
        Memory<MEM_MAP::SRAM_SIZE> SRAM{MEM_MAP::SRAM_BEGIN};

    public:
        uint8_t read8(uint32_t address);
        uint16_t read16(uint32_t address);
        uint32_t read32(uint32_t address); 

        void write8(uint32_t address, uint8_t value);
        void write16(uint32_t address, uint16_t value);
        void write32(uint32_t address, uint32_t value);

        std::size_t getRegionSize(std::string region_name);
};