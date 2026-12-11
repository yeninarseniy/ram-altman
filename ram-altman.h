#pragma once

#include <cstdint>
#include <vector>

#define BLOCK_SIZE 16 * 1024 * 1024

class CRamAltman
{
public:
	CRamAltman();
	~CRamAltman();

private:
	std::vector<void*> m_memory;
};