// verify: python portal/verify.py reports/to_submit/pc_00649490.cpp --va 0x00649490 --bin pc --match '?VStrPrintf@'
// bin: pc
// va: 0x00649490
// what: Formats text into a buffer from an argument list and always ends it with a zero.
// unit: the engine's choreo library; the 2003 engine's build of this function has the same bytes
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-fable-5-2

// hnr-src-2003: the 2003 engine declares this function as `int choreo::VStrPrintf(char*, int, const char*, char*)`.

#define _DLL
#include <stdio.h>
#include <stdarg.h>

namespace choreo
{
int VStrPrintf(char* buffer, int size, const char* format, va_list args)
{
    int result = _vsnprintf(buffer, size, format, args);
    if (size > 0)
    {
        buffer[size - 1] = 0;
    }
    return result;
}
}
