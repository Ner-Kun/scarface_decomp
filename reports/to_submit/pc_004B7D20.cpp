// verify: python portal/verify.py reports/to_submit/pc_004B7D20.cpp --va 0x004B7D20 --bin pc --match 'sub_004B7D20'
// bin: pc
// va: 0x004B7D20
// what: Returns the 32-bit element at the given byte index from the inline array at +0x0C.
// how: twin
// unit: byte twin of xb 0x00093330 (sub_00093330): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

class Class_004B7D20
{
public:
    int sub_004B7D20(unsigned char index);
    char m_pad00[0xC];
    int m_Field0C[256]; // +0x0C
};

int Class_004B7D20::sub_004B7D20(unsigned char index)
{
    return m_Field0C[index];
}
