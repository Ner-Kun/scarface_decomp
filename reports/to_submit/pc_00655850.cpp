// verify: python portal/verify.py reports/to_submit/pc_00655850.cpp --va 0x00655850 --bin pc --match '?BitCount@' --flags "/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4"
// bin: pc
// va: 0x00655850
// what: Counts the bits set in a 32-bit mask.
// unit: the engine's pure3d library; the 2003 engine's build of this function has the same bytes; file-local, so the compiler passes its argument in a register and needs a caller to keep it
// how: written from the PC disassembly; name and declaration from the 2003 Hit & Run reference pack (hnr-src-2003), checked here by the compiler
// tool: claude-fable-5-2

// hnr-src-2003: the 2003 engine declares this function as `int BitCount(unsigned int)`.

static int BitCount(unsigned int mask)
{
    int count = 0;
    for (int i = 0; i < 32; i++)
    {
        if (mask & (1 << i))
        {
            count++;
        }
    }
    return count;
}

// The game's caller is the function that fills in a locked surface's pixel format (0x00656350).
struct ChannelBits
{
    int red, green, blue, alpha;
};

void CountChannelBits(unsigned int redMask, unsigned int greenMask, unsigned int blueMask, unsigned int alphaMask, ChannelBits* bits)
{
    bits->red = BitCount(redMask);
    bits->green = BitCount(greenMask);
    bits->blue = BitCount(blueMask);
    bits->alpha = BitCount(alphaMask);
}
