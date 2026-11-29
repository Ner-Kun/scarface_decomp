// bin: xb
// va: 0x0021FCB0
// what: Sets bit 4 of the flags byte at 0x49153D from a bool.
// unit: twin of 0x0002A340 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Bits_0021FCB0
{
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
    unsigned char m_Flag4 : 1;
};

extern "C" Bits_0021FCB0 DAT_0049153D;

void __cdecl sub_0021FCB0(bool value)
{
    DAT_0049153D.m_Flag4 = value;
}
