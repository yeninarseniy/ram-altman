#include "ram-altman.h"

#include "Windows.h"

CRamAltman::CRamAltman()
{

    while (true)
    {
        void* memory = VirtualAlloc(nullptr, BLOCK_SIZE, MEM_RESERVE | MEM_COMMIT, PAGE_READWRITE);

        if (!memory)
            break;

        SYSTEM_INFO info{};
        GetSystemInfo(&info);

        for (std::size_t i = 0; i < BLOCK_SIZE; i += info.dwPageSize)
            static_cast<volatile unsigned char*>(memory)[i] = 0xFF;

        m_memory.push_back(memory);
    }
}

CRamAltman::~CRamAltman()
{
    for (void* memory : m_memory)
        VirtualFree(memory, 0, MEM_RELEASE);

    m_memory.clear();
}