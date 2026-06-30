#include <windows.h>
#include <vector>

std::vector<unsigned char> loadMemory(DWORD pid) {
	MEMORY_BASIC_INFORMATION mbi;
	std::vector<unsigned char> mem;
	unsigned char *addr = nullptr;

	HANDLE hProcess = OpenProcess(PROCESS_ALL_ACCESS, 0, pid);
	while (VirtualQueryEx(hProcess, addr, &mbi, sizeof(mbi))) {
		// ReadProcessMemory(hProcess, mbi.BaseAddress, mem);
	}

	return mem;
}


int main(int argc, char **argv) {
	DWORD processId = 1496;
	return 0;
}

