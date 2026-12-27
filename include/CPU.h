#pragma once

#include "Memory.h"
#include <array>
#include <cstdint>
#include <sys/types.h>

// uint32_t opcode;        //Operation code in binary format

struct Instruction
{
    unsigned int Cond;   //Condition
    uint8_t reg1;           //First register
    uint8_t reg2;           //Second register
    uint32_t address;       //Address in memory
    uint32_t immediate;     //Immediate value
    uint8_t length;         
};

class CPU
{
    public:
        CPU();
        CPU(MemoryBus* memoryBus) : m_memoryBus(memoryBus){};
        ~CPU();
    private:
        uint32_t PC;                            //Program Counter
        uint32_t SP;                            //Stack Pointer
        std::array<uint32_t, 16> Registers;
        MemoryBus* m_memoryBus;
    public:
        uint32_t fetch();
        Instruction decode(uint32_t opcode);
        void execute(Instruction);
        void step();


};