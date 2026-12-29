#include "TestableMemory.h"
#include <cstddef>

std::size_t TestableMemoryBus::getRegionSize(RegionName name)
{
    switch (name) {
        case RegionName::BIOS:
            return BIOS.size();
            break;
        case RegionName::BOARD_RAM:
            return BOARD.size();
            break;
        case RegionName::CHIP_RAM:
            return CHIP.size();
            break;
        case RegionName::IO:
            return IO_REGISTERS.size();
            break;
        case RegionName::PALETTE:
            return PALLETTE.size();
            break;
        case RegionName::VRAM:
            return VRAM.size();
            break;
        case RegionName::OAM:
            return OAM.size();
            break;
        // case RegionName::ROM_WS0:
        //     return ROM_WS0.getSize();
        //     break;
        // case RegionName::ROM_WS1:
        //     return ROM_WS1.size();
        //     break;
        // case RegionName::ROM_WS2:
        //     return ROM_WS2.size();
        //     break;
        // case RegionName::SRAM:
        //     return SRAM.size();
        //     break;
        default:
            return 0;
    }
}