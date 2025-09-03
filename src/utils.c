#include <stdio.h>

void printStartupBanner(const char* romFile) {
    printf("\n");
    printf("╔══════════════════════════════════════════════════════════════╗\n");
    printf("║                        CHIP-8 EMULATOR                       ║\n");
    printf("║                         Version 1.0                          ║\n");
    printf("╠══════════════════════════════════════════════════════════════╣\n");
    printf("║  CPU: CHIP-8 Virtual Machine                                 ║\n");
    printf("║  Memory: 4KB                                                 ║\n");
    printf("║  Display: 64x32 Monochrome                                   ║\n");
    printf("║  Registers: 16 x 8-bit (V0-VF)                               ║\n");
    printf("╠══════════════════════════════════════════════════════════════╣\n");
    printf("║  ROM: %-50s                                ║\n", romFile);
    printf("╚══════════════════════════════════════════════════════════════╝\n");
    printf("\n🚀 Initializing CHIP-8 virtual machine...\n");
    printf("📁 Loading ROM file: %s\n", romFile);
    printf("⚡ Starting emulation...\n\n");
}