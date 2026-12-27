#include "TestableMemory.h"
#include <cstddef>

std::size_t TestableMemoryBus::getRegionSize(RegionName name)
{
    switch (name) {
        case RegionName::BIOS:
            return BIOS.getSize();
            break;
        case RegionName::BOARD_RAM:
            return BOARD.getSize();
            break;
        case RegionName::CHIP_RAM:
            return CHIP.getSize();
            break;
        case RegionName::IO:
            return IO_REGISTERS.getSize();
            break;
        case RegionName::PALETTE:
            return PALLETTE.getSize();
            break;
        case RegionName::VRAM:
            return VRAM.getSize();
            break;
        case RegionName::OAM:
            return OAM.getSize();
            break;
        case RegionName::ROM_WS0:
            return ROM_WS0.getSize();
            break;
        case RegionName::ROM_WS1:
            return ROM_WS1.getSize();
            break;
        case RegionName::ROM_WS2:
            return ROM_WS2.getSize();
            break;
        case RegionName::SRAM:
            return SRAM.getSize();
            break;
        default:
            return 0;
    }
}