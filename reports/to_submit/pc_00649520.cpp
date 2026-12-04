// verify: python portal/verify.py reports/to_submit/pc_00649520.cpp --va 0x00649520 --bin pc
// bin: pc
// va: 0x00649520
// what: Appends a string to a buffer of the given size, stopping when it is full, and terminates it; returns the buffer.
// unit: the 2003 unit choreo/src/utility.cpp; /G6 (the /G7 row gives other bytes)
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `char * __cdecl choreo::StrCat(char *, int, char const *)`.

#include <string.h>

namespace choreo {
char* StrCat(char* destination, int size, const char* source)
{
    int length = strlen(destination);
    char* end = destination + length;
    while (*source != 0 && length < size)
    {
        *end++ = *source++;
        length++;
    }
    if (size > 0)
    {
        *end = 0;
    }
    return destination;
}
}
