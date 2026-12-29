#pragma once

#include "Mapping.h"
#include <array>
#include <cstddef>
#include <cstdint>
#include <span>
#include <string>

enum class RegionName
{
    BIOS = 0x00,
    BOARD_RAM = 0x02,
    CHIP_RAM = 0x03,
    IO = 0x04,
    PALETTE = 0x05,
    VRAM = 0x06,
    OAM = 0x07,
    ROM_WS0 = 0x08,
    ROM_WS1 = 0x0A,
    ROM_WS2 = 0x0C,
    SRAM = 0x0E
};

enum class DataType
{
    BYTE,
    HALF_WORD,
    WORD
};

class MemoryBus
{
    public:
        MemoryBus() = default;
        ~MemoryBus() = default;
    protected:
        //General INternal Memory
        std::array<uint8_t, MEM_MAP::BIOS_SIZE> BIOS{};
        std::array<uint8_t, MEM_MAP::ONBOARD_RAM_SIZE> BOARD{};
        std::array<uint8_t, MEM_MAP::CHIP_RAM_SIZE> CHIP{};
        std::array<uint8_t, MEM_MAP::IO_SIZE> IO_REGISTERS{};

        //Internal Display Memory
        std::array<uint8_t, MEM_MAP::PALETTE_RAM_SIZE> PALLETTE{};
        std::array<uint8_t, MEM_MAP::VRAM_SIZE> VRAM{};
        std::array<uint8_t, MEM_MAP::OAM_SIZE> OAM{};

        //External Memory (Game Pak)
        // std::array<uint8_t, MEM_MAP::ROM_WS0_SIZE> ROM_WS0{};
        // std::array<uint8_t, MEM_MAP::ROM_WS1_SIZE> ROM_WS1{};
        // std::array<uint8_t, MEM_MAP::ROM_WS2_SIZE> ROM_WS2{};
        // std::array<uint8_t, MEM_MAP::SRAM_SIZE> SRAM{};

    public:
        uint8_t read8(uint32_t address);
        uint16_t read16(uint32_t address);
        uint32_t read32(uint32_t address);
        std::span<uint8_t> findRegionByAddress(uint32_t address);

        void write8(uint32_t address, uint8_t value);
        void write16(uint32_t address, uint16_t value);
        void write32(uint32_t address, uint32_t value);

        std::size_t getRegionSize(std::string region_name);
};