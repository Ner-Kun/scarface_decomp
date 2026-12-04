// verify: python portal/verify.py reports/to_submit/pc_00656BE0.cpp --va 0x00656BE0 --bin pc
// bin: pc
// va: 0x00656BE0
// what: Hashes a vertex shader name: shift-and-add over its characters, folding the top four bits back in.
// unit: the 2003 unit pure3d/pddi/dx8/vertprog.cpp; /G7 (the /G6 row gives other bytes)
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine declares this function as `unsigned long __cdecl Hash(char const *)`.

unsigned long Hash(const char* text)
{
    unsigned long hash = 0;
    while (*text != 0)
    {
        hash = (hash << 4) + *text++;
        unsigned long high = hash & 0xF0000000;
        if (high != 0)
        {
            hash ^= high >> 24;
            hash ^= high;
        }
    }
    return hash;
}
