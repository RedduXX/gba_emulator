#include <bitset>
#include <fstream>
#include <iostream>
#include <sstream>
#include <string>
#include "GamePak.h"
#include "fstream"
#include <sys/types.h>
#include <vector>
#include <iomanip>


std::vector<uint8_t> loadROM(std::string filename)
{
    std::vector<uint8_t> hexRegister;
    std::ifstream file(filename, std::ios::binary);
    char byte;

    while (file.get(byte)) {
        hexRegister.push_back(byte);
    }
    return hexRegister;
}

int main(int, char**){

    return 0;
}
