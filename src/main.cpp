#include <windows.h>

#include <cstring>
#include <iostream>

static const char* archToString(WORD arch) {
    switch (arch) {
        case PROCESSOR_ARCHITECTURE_AMD64: return "x64 (AMD64)";
        case PROCESSOR_ARCHITECTURE_INTEL: return "x86 (Intel)";
        case PROCESSOR_ARCHITECTURE_ARM:   return "ARM";
        case PROCESSOR_ARCHITECTURE_ARM64: return "ARM64";
        default:                           return "Unknown";
    }
}

int main() {
    char computerName[MAX_COMPUTERNAME_LENGTH + 1] = {};
    DWORD nameSize = MAX_COMPUTERNAME_LENGTH + 1;
    if (!GetComputerNameA(computerName, &nameSize)) {
        const char* fallback = "(unknown)";
        std::memcpy(computerName, fallback, std::strlen(fallback) + 1);
    }

    SYSTEM_INFO si{};
    GetSystemInfo(&si);

    std::cout << "Hello from lol-bb2!\n";
    std::cout << "----------------------------------------\n";
    std::cout << "Computer name   : " << computerName << "\n";
    std::cout << "Architecture    : " << archToString(si.wProcessorArchitecture) << "\n";
    std::cout << "Logical CPUs    : " << si.dwNumberOfProcessors << "\n";
    std::cout << "Page size       : " << si.dwPageSize << " bytes\n";
    std::cout << "Allocation gran.: " << si.dwAllocationGranularity << " bytes\n";
    std::cout << "----------------------------------------\n";
    std::cout << "Press Enter to exit...\n";
    std::cin.get();

    return 0;
}
