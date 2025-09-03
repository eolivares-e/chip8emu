#ifndef CPU_H
#define CPU_H

#include <stdint.h>

#define PROGRAM_START 0x200
#define MEMORY_SIZE 4096
#define REGISTER_COUNT 16
#define STACK_SIZE 16
#define KEYPAD_SIZE 16
#define DISPLAY_WIDTH 64
#define DISPLAY_HEIGHT 32

typedef struct
{
    uint8_t registers[REGISTER_COUNT];
    uint8_t memory[MEMORY_SIZE];
    uint16_t index;
    uint16_t pc;
    uint16_t stack[STACK_SIZE];
    uint8_t sp;
    uint8_t delayTimer;
    uint8_t soundTimer;
    uint8_t keypad[KEYPAD_SIZE];
    uint32_t video[DISPLAY_WIDTH * DISPLAY_HEIGHT];
    uint16_t opcode;
} CPU;

int initCPU(CPU *cpu);

#endif