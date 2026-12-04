// verify: python portal/verify.py reports/to_submit/pc_00676300.cpp --va 0x00676300 --bin pc
// bin: pc
// va: 0x00676300
// what: Copies a zero-terminated wide string, at most the given number of characters (no limit when negative); returns the destination.
// unit: the 2003 unit pure3d/p3d/unicode.cpp; /G7 (the /G6 row gives other bytes)
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `unsigned short * __cdecl p3d::UnicodeStrCpy(unsigned short const *, unsigned short *, int)`.

namespace p3d {
unsigned short* UnicodeStrCpy(const unsigned short* source, unsigned short* destination, int maxLength)
{
    if (source != 0 && destination != 0)
    {
        for (int i = 0; i < maxLength || maxLength < 0; i++)
        {
            destination[i] = source[i];
            if (source[i] == 0)
            {
                break;
            }
        }
    }
    return destination;
}
}
