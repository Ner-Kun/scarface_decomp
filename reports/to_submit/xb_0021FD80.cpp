// bin: xb
// va: 0x0021FD80
// what: Sets bit 1 of the flags byte at 0x49153F from a bool.
// unit: twin of 0x0002A340 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Bits_0021FD80
{
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
};

extern "C" Bits_0021FD80 DAT_0049153F;

void __cdecl sub_0021FD80(bool value)
{
    DAT_0049153F.m_Flag1 = value;
}
