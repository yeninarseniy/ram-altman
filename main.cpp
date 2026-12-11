#include "ram-altman.h"

#include "Windows.h"

int APIENTRY WinMain(_In_ HINSTANCE, _In_opt_ HINSTANCE, _In_ LPSTR, _In_ int)
{
	HANDLE GlobalMutex = CreateMutexW(nullptr, true, L"Global\\RamAltmanSam");

	if (GetLastError() == ERROR_ALREADY_EXISTS)
	{
		MessageBoxW(nullptr, L"Ram Altman is already using your RAM", L"Ram Altman", MB_OK);
		CloseHandle(GlobalMutex);
		return -1;
	}

	CRamAltman *altman = new CRamAltman();
}