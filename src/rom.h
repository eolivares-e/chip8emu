#ifndef ROM_H
#define ROM_H

#include <stdint.h>
#include <stddef.h>

#define ROM_SUCCESS 0
#define ROM_ERROR_FILE_NOT_FOUND -1
#define ROM_ERROR_TOO_LARGE -2
#define ROM_ERROR_READ_FAILED -3
#define ROM_ERROR_NULL_POINTER -4

#define MAX_ROM_SIZE (4096 - 0x200)


int loadRom(const char* filename, uint8_t* memory, size_t memorySize);
long getRomSize(const char* filename);

#endif