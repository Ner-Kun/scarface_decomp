// verify: python portal/verify.py reports/to_submit/pc_006762E0.cpp --va 0x006762E0 --bin pc
// bin: pc
// va: 0x006762E0
// what: Counts the 16-bit characters of a zero-terminated wide string; 0 for a null pointer.
// unit: the 2003 unit pure3d/p3d/unicode.cpp
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `int __cdecl p3d::UnicodeStrLen(unsigned short const *)`.

namespace p3d {
int UnicodeStrLen(const unsigned short* text)
{
    int length = 0;
    if (text != 0)
    {
        while (text[length] != 0)
        {
            length++;
        }
    }
    return length;
}
}
