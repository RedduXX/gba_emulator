#include "Memory.h"
#include <cstddef>
#include <cstdint>
#include <map>
#include <optional>
#include <span>

// Unmapped addresses read as 0
uint8_t MemoryBus::read8(uint32_t address)
{
    auto cell = findRegionByAddress(address);
    if (cell.empty()) {
        // TODO Filip | Fix:
        // Find a better way to handle nullptr, returning 0 might yield unexpected results
        return 0;
    }
    uint32_t offset = (address>>24)<<24;
    address-=offset;
    if(address>=cell.size()) return 0;
    return cell[address];
}

uint16_t MemoryBus::read16(uint32_t address)
{
    auto cell = findRegionByAddress(address);
    if (cell.empty()) {
        // TODO Filip | Fix:
        // Find a better way to handle nullptr, returning 0 might yield unexpected results
        return 0;
    }
    uint32_t offset = (address>>24)<<24;
    address-=offset;
    if(address>=cell.size()) return 0;
    // return cell[address];
    uint16_t HALF_WORD;
    HALF_WORD=cell[address];
    HALF_WORD|=cell[address+1]<<8;
    return HALF_WORD;
}

uint32_t MemoryBus::read32(uint32_t address)
{
    auto cell = findRegionByAddress(address);
    if (cell.empty()) {
        // TODO Filip | Fix:
        // Find a better way to handle nullptr, returning 0 might yield unexpected results
        return 0;
    }
    uint32_t offset = (address>>24)<<24;
    address-=offset;
    if(address>=cell.size()) return 0;
    // return cell[address];
    uint32_t WORD;
    WORD=cell[address];
    WORD|=cell[address+1]<<8;
    WORD|=cell[address+2]<<16;
    WORD|=cell[address+3]<<24;
    return WORD;
}

// Writes to unmapped addresses are ignored
void MemoryBus::write8(uint32_t address, uint8_t value)
{
    auto cell = findRegionByAddress(address);
    if(cell.empty()) return;
    uint32_t offset = (address>>24)<<24;
    address-=offset;
    if(address>=cell.size()) return;
    cell[address] = value;
}

void MemoryBus::write16(uint32_t address, uint16_t value)
{
    auto cell = findRegionByAddress(address);
    if(cell.empty()) return;
    uint32_t offset = (address>>24)<<24;
    address-=offset;
    if(address+1>=cell.size()) return;
    cell[address] = static_cast<uint8_t>(value&0xFF00);
    cell[address+1] = static_cast<uint8_t>(value&0x00FF>>8);
}

void MemoryBus::write32(uint32_t address, uint32_t value)
{
    auto cell = findRegionByAddress(address);
    if(cell.empty()) return;
    uint32_t offset = (address>>24)<<24;
    address-=offset;
    if(address+3>=cell.size()) return;
    cell[address] = static_cast<uint8_t>(value&0xFFFFFF00);
    cell[address+1] = static_cast<uint8_t>(value&0xFFFF00FF>>8);
    cell[address+2] = static_cast<uint8_t>(value&0xFF00FFFF>>16);
    cell[address+3] = static_cast<uint8_t>(value&0x00FFFFFF>>24);
}

std::span<uint8_t> MemoryBus::findRegionByAddress(uint32_t address) 
{
    switch (address>>24) 
    {
        case 0x00: return std::span<uint8_t> {BIOS}; break;
        case 0x02: return std::span<uint8_t> {BOARD}; break;
        case 0x03: return std::span<uint8_t> {CHIP}; break;
        case 0x04: return std::span<uint8_t> {IO_REGISTERS}; break;
        case 0x05: return std::span<uint8_t> {PALLETTE}; break;
        case 0x06: return std::span<uint8_t> {VRAM}; break;
        case 0x07: return std::span<uint8_t> {OAM}; break;
        // case 0x08: return ROM_WS0.data(); break;
        // case 0x09: return ROM_WS0.data(); break;
        // case 0x0A: return ROM_WS1.data(); break;
        // case 0x0B: return ROM_WS1.data(); break;
        // case 0x0C: return ROM_WS2.data(); break;
        // case 0x0D: return ROM_WS2.data(); break;
        // case 0x0E: return SRAM.data(); break;
        default: return std::span<uint8_t> {}; break;
    }
}
