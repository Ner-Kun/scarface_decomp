// verify: python portal/verify.py reports/to_submit/pc_006763A0.cpp --va 0x006763A0 --bin pc
// bin: pc
// va: 0x006763A0
// what: Widens an 8-bit string into a 16-bit one, at most one less than the given room, terminates it and returns the count.
// unit: the 2003 unit pure3d/p3d/unicode.cpp
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `int __cdecl p3d::AsciiToUnicode(char const *, unsigned short *, int)`.

namespace p3d {
int AsciiToUnicode(const char* ascii, unsigned short* unicode, int maxLength)
{
    if (unicode == 0 || ascii == 0)
    {
        return 0;
    }
    int i = 0;
    while (ascii[i] != 0 && i < maxLength - 1)
    {
        unicode[i] = ascii[i] & 0xFF;
        i++;
    }
    unicode[i] = 0;
    return i;
}
}
