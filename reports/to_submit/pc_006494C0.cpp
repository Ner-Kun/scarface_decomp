// verify: python portal/verify.py reports/to_submit/pc_006494C0.cpp --va 0x006494C0 --bin pc --match '?StrPrintf@'
// bin: pc
// va: 0x006494C0
// what: printf into a buffer of a given size; always ends the text with a zero.
// unit: the engine's choreo library; the 2003 engine's build of this function has the same bytes
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-fable-5-2

// hnr-src-2003: the 2003 engine declares this function as `int choreo::StrPrintf(char*, int, const char*, ...)`.

#define _DLL
#include <stdio.h>
#include <stdarg.h>

namespace choreo
{
inline int VStrPrintf(char* buffer, int size, const char* format, va_list args)
{
    int result = _vsnprintf(buffer, size, format, args);
    if (size > 0)
    {
        buffer[size - 1] = 0;
    }
    return result;
}
int StrPrintf(char* buffer, int size, const char* format, ...)
{
    va_list args;
    va_start(args, format);
    int result = VStrPrintf(buffer, size, format, args);
    va_end(args);
    return result;
}
}
