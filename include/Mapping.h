#pragma once
#include <cstdint>

namespace MEM_MAP
{
    //General Internal Memory

    constexpr uint32_t BIOS_BEGIN = 0x00000000;

    constexpr uint32_t BIOS_END = 0x00003FFF;

    constexpr uint32_t BIOS_SIZE = BIOS_END-BIOS_BEGIN+1;

    constexpr uint32_t ONBOARD_RAM_BEGIN = 0x02000000;

    constexpr uint32_t ONBOARD_RAM_END = 0x0203FFFF;

    constexpr uint32_t ONBOARD_RAM_SIZE = ONBOARD_RAM_END-ONBOARD_RAM_BEGIN+1;

    constexpr uint32_t CHIP_RAM_BEGIN = 0x03000000;

    constexpr uint32_t CHIP_RAM_END = 0x03007FFF;

     constexpr uint32_t CHIP_RAM_SIZE = CHIP_RAM_END-CHIP_RAM_BEGIN+1;

    constexpr uint32_t IO_BEGIN = 0x04000000;

    constexpr uint32_t IO_END = 0x040003FE;

    constexpr uint32_t IO_SIZE = IO_END - IO_BEGIN + 1;

    //Internal Display Memory

    constexpr uint32_t PALETTE_RAM_BEGIN = 0x05000000;

    constexpr uint32_t PALETTE_RAM_END =0x050003FF;

    constexpr uint32_t PALETTE_RAM_SIZE = PALETTE_RAM_END - PALETTE_RAM_BEGIN +1;

    constexpr uint32_t VRAM_BEGIN = 0x06000000;

    constexpr uint32_t VRAM_END = 0x06017FFF;

    constexpr uint32_t VRAM_SIZE = VRAM_END - VRAM_BEGIN +1;

    constexpr uint32_t OAM_BEGIN = 0x07000000;

    constexpr uint32_t OAM_END = 0x070003FF;

    constexpr uint32_t OAM_SIZE = OAM_END - OAM_BEGIN +1;

    //External Memory (Game Pak)

    constexpr uint32_t ROM_WS0_BEGIN = 0x08000000;

    constexpr uint32_t ROM_WS0_END = 0x09FFFFFF;

    constexpr uint32_t ROM_WS0_SIZE = ROM_WS0_END - ROM_WS0_BEGIN +1;

    constexpr uint32_t ROM_WS1_BEGIN = 0x0A000000;

    constexpr uint32_t ROM_WS1_END = 0x0BFFFFFF;

    constexpr uint32_t ROM_WS1_SIZE = ROM_WS1_END - ROM_WS1_BEGIN +1;

    constexpr uint32_t ROM_WS2_BEGIN = 0x0C000000;

    constexpr uint32_t ROM_WS2_END = 0x0DFFFFFF;

    constexpr uint32_t ROM_WS2_SIZE = ROM_WS2_END - ROM_WS2_BEGIN +1;

    constexpr uint32_t SRAM_BEGIN = 0x0E000000;

    constexpr uint32_t SRAM_END = 0x0E00FFFF;

    constexpr uint32_t SRAM_SIZE = SRAM_END - SRAM_BEGIN +1;
}

namespace IO_MAP {

}