#include "Memory.h"
#include <cstddef>
#include <cstdint>

template<std::size_t Size>
uint8_t Memory<Size>::read8(uint32_t address)
{
    return m_cells[address+m_offset];
}

template<std::size_t Size>
uint16_t Memory<Size>::read16(uint32_t address)
{
    uint16_t HALF_WORD;
    HALF_WORD=m_cells[address+m_offset];
    HALF_WORD|=m_cells[address+m_offset+1]<<8;
    return HALF_WORD;
}

template<std::size_t Size>
uint32_t Memory<Size>::read32(uint32_t address)
{
    uint32_t WORD;
    WORD=m_cells[address+m_offset];
    WORD|=m_cells[address+m_offset+1]<<8;
    WORD|=m_cells[address+m_offset+2]<<16;
    WORD|=m_cells[address+m_offset+3]<<24;
    return WORD;
}

template<std::size_t Size>
uint8_t Memory<Size>::read8_relative(uint32_t address)
{
    return m_cells[address];
}

template<std::size_t Size>
uint16_t Memory<Size>::read16_relative(uint32_t address)
{
    uint16_t HALF_WORD;
    HALF_WORD=m_cells[address];
    HALF_WORD|=m_cells[address+1]<<8;
    return HALF_WORD;
}

template<std::size_t Size>
uint32_t Memory<Size>::read32_relative(uint32_t address)
{
    uint32_t WORD;
    WORD=m_cells[address];
    WORD|=m_cells[address+1]<<8;
    WORD|=m_cells[address+2]<<16;
    WORD|=m_cells[address+3]<<24;
    return WORD;
}