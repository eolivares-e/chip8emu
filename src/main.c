#include <stdio.h>
#include "cpu.h"
#include "rom.h"


int main(int argc, char *argv[])
{
    if (argc != 2) {
        printf("\n❌ Error: Missing ROM file\n");
        printf("Usage: %s <rom_file>\n", argv[0]);
        printf("Example: %s games/pong.ch8\n\n", argv[0]);
        return 1;
    }

    printStartupBanner(argv[1]);

    CPU cpu;
    printf("🔧 Initializing CPU...");
    int cpuResult = initCPU(&cpu);
    if (cpuResult != 0) {
        printf(" ❌ Failed\n");
        return 1;
    }
    printf(" ✅ Done\n");

    printf("📁 Loading ROM: %s...", argv[1]);
    int romResult = loadRom(argv[1], cpu.memory, MEMORY_SIZE);
    if (romResult != ROM_SUCCESS) {
        printf(" ❌ Failed\n");
        printf("Error: %s\n", getRomErrorMessage(romResult));
        return 1;
    }

    printf("🎮 CHIP-8 emulator ready!\n");
    printf("Press Ctrl+C to exit\n\n");

    return 0;
}
