#include <array>
#include <gtest/gtest.h>
#include <sys/types.h>
#include "Memory.h"
#include "TestableMemory.h"

class MemoryTests : public ::testing::Test
{
    protected:
        TestableMemoryBus memory;
    public:

};

TEST_F(MemoryTests, test_bios_size)
{
    EXPECT_EQ(memory.getRegionSize(RegionName::BIOS), 16384);
}
TEST_F(MemoryTests, test_board_ram_size)
{
    EXPECT_EQ(memory.getRegionSize(RegionName::BOARD_RAM), 262144);
}
TEST_F(MemoryTests, test_chip_ram_size)
{
    EXPECT_EQ(memory.getRegionSize(RegionName::CHIP_RAM), 32768);
}
TEST_F(MemoryTests, test_io_size)
{
    EXPECT_EQ(memory.getRegionSize(RegionName::IO), 1023);
}
TEST_F(MemoryTests, test_palette_size)
{
    EXPECT_EQ(memory.getRegionSize(RegionName::PALETTE), 1024);
}
TEST_F(MemoryTests, test_vram_size)
{
    EXPECT_EQ(memory.getRegionSize(RegionName::VRAM), 98304);
}
TEST_F(MemoryTests, test_oam_size)
{
    EXPECT_EQ(memory.getRegionSize(RegionName::OAM), 1024);
}
TEST_F(MemoryTests, test_rom_ws0_size)
{
    EXPECT_EQ(memory.getRegionSize(RegionName::ROM_WS0), 33554432);
}
TEST_F(MemoryTests, test_rom_ws1_size)
{
    EXPECT_EQ(memory.getRegionSize(RegionName::ROM_WS1), 33554432);
}
TEST_F(MemoryTests, test_rom_ws2_size)
{
    EXPECT_EQ(memory.getRegionSize(RegionName::ROM_WS2), 33554432);
}
TEST_F(MemoryTests, test_sram_size)
{
    EXPECT_EQ(memory.getRegionSize(RegionName::SRAM), 65536 );
}

TEST_F(MemoryTests, test_read_write8)
{
    memory.write8(0x000000001,0x16);
    EXPECT_EQ(memory.read8(0x000000001), 0x16);
}