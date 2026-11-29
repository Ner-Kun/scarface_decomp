// bin: xb
// va: 0x00113010
// what: Stores the low 12 bits of its argument in the 12-bit field at +0x7C, leaving the other bits alone.
// unit: twin of 0x00112FA0 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_00113010
{
public:
    void sub_00113010(int a1);
    char m_pad00[0x7C];
    unsigned int m_Bits : 12;    // +0x7C
};

void Class_00113010::sub_00113010(int a1)
{
    m_Bits = a1;
}
