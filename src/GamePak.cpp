#include "GamePak.h"
#include "fstream"
#include <iostream>
#include <sys/types.h>


GamePak::GamePak(std::string path)
{
    loadFromFile(path);
}
void GamePak::loadFromFile(std::string path)
{
    std::vector<uint8_t> hexRegister;
    std::ifstream file(path, std::ios::binary);
    char byte;

    while (file.get(byte)) {
        if (this->Header.size()<192) {
            this->Header.push_back(byte);
            this->ROM.push_back(byte);
        }
        else {
            this->ROM.push_back(byte);
        }
    }
}

uint32_t GamePak::getWord32(int offset) {
    uint32_t retval=0;
    for(int i=0;i<4;i++)
    {
        retval|=static_cast<uint32_t>(ROM[i+offset])<<(i*8);
    }
    return retval;
}

std::vector<uint8_t> GamePak::getROM() {
  return ROM;
}