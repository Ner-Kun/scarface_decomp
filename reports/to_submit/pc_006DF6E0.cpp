// verify: python portal/verify.py reports/to_submit/pc_006DF6E0.cpp --va 0x006DF6E0 --bin pc
// bin: pc
// va: 0x006DF6E0
// what: Copies memory at once on PC and returns the one shared, already finished copy request (0x007F5ADC).
// unit: the 2003 unit radcore/src/radmemory/memoryspacewin32.cpp
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `IRadMemorySpaceCopyRequest * __cdecl radMemorySpaceCopyAsync(void *, radMemorySpace, void const *, radMemorySpace, unsigned int)`.

#include <string.h>

extern "C" char DAT_007F5ADC[];

class IRadMemorySpaceCopyRequest;

IRadMemorySpaceCopyRequest* radMemorySpaceCopyAsync(void* destination, int destinationSpace, const void* source, int sourceSpace, unsigned int size)
{
    memcpy(destination, source, size);
    return (IRadMemorySpaceCopyRequest*)DAT_007F5ADC;
}
