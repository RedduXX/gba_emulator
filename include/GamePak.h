#pragma once


#include <cstdint>
#include <string>
#include <sys/types.h>
#include <vector>
class GamePak


{
    public:
        GamePak();
        GamePak(std::string path);
    private:
        std::vector<uint8_t> Header;
        std::vector<uint8_t> ROM;
    public:
        void loadFromFile(std::string path);
        uint32_t getWord32(int offset);
        std::vector<uint8_t> getROM();
};