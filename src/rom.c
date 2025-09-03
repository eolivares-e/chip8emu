#include <stdio.h>
#include <stdlib.h>

#include "rom.h"
#include "cpu.h"

int loadRom(const char *filename, uint8_t *memory, size_t memorySize)
{
    if (!filename || !memory)
    {
        return -1;
    }

    FILE *file = fopen(filename, "rb");
    if (!file)
    {
        return ROM_ERROR_FILE_NOT_FOUND;
    }

    fseek(file, 0, SEEK_END);
    long fileSize = ftell(file);
    fseek(file, 0, SEEK_SET);

    if (fileSize > MAX_ROM_SIZE || fileSize > (memorySize - PROGRAM_START))
    {
        fclose(file);
        return ROM_ERROR_TOO_LARGE;
    }

    size_t bytesRead = fread(memory + PROGRAM_START, 1, fileSize, file);
    fclose(file);

    if (bytesRead != fileSize)
    {
        return ROM_ERROR_READ_FAILED;
    }

    printf("✅ ROM loaded successfully: %ld bytes\n", fileSize);
    printf("📍 Loaded at memory address: 0x%03X - 0x%03X\n", PROGRAM_START, (int)(PROGRAM_START + fileSize - 1));

    return ROM_SUCCESS;
}

long getRomSize(const char *filename)
{
    if (!filename)
        return -1;

    FILE *file = fopen(filename, "rb");
    if (!file)
        return -1;

    fseek(file, 0, SEEK_END);
    long size = ftell(file);
    fclose(file);

    return size;
}

const char *getRomErrorMessage(int errorCode)
{
    switch (errorCode)
    {
    case ROM_SUCCESS:
        return "Success";
    case ROM_ERROR_FILE_NOT_FOUND:
        return "ROM file not found";
    case ROM_ERROR_TOO_LARGE:
        return "ROM file too large (max 3584 bytes)";
    case ROM_ERROR_READ_FAILED:
        return "Failed to read ROM file";
    case ROM_ERROR_NULL_POINTER:
        return "Invalid parameters";
    default:
        return "Unknown error";
    }
}