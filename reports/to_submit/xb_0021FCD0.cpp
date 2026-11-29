// bin: xb
// va: 0x0021FCD0
// what: Sets bit 5 of the flags byte at 0x491534 from a bool.
// unit: twin of 0x0002A340 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Bits_0021FCD0
{
    unsigned char m_Flag0 : 1;
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
    unsigned char m_Flag4 : 1;
    unsigned char m_Flag5 : 1;
};

extern "C" Bits_0021FCD0 DAT_00491534;

void __cdecl sub_0021FCD0(bool value)
{
    DAT_00491534.m_Flag5 = value;
}
