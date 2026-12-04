// verify: python portal/verify.py reports/to_submit/pc_006E5F60.cpp --va 0x006E5F60 --bin pc
// bin: pc
// va: 0x006E5F60
// what: Gives the drive of the current directory as two upper-case characters, such as C:.
// unit: the 2003 unit radcore/src/radfile/common/platformdrives.cpp
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `void __cdecl PlatformDrivesGetDefaultDrive(char *)`.

#define _DLL
#include <string.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentDirectoryA(unsigned long size, char* buffer);

void PlatformDrivesGetDefaultDrive(char* drive)
{
    char directory[260];
    GetCurrentDirectoryA(0x100, directory);
    strncpy(drive, directory, 2);
    drive[2] = 0;
    _strupr(drive);
}
