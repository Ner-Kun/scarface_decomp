// verify: python portal/verify.py reports/to_submit/pc_004B7AB0.cpp --va 0x004B7AB0 --bin pc --match 'sub_004B7AB0'
// bin: pc
// va: 0x004B7AB0
// what: Returns the 16-bit entry at the given byte index from the array at +0x4C.
// how: twin
// unit: byte twin of xb 0x000930C0 (sub_000930C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

class Class_004B7AB0
{
public:
    unsigned short sub_004B7AB0(unsigned char index);
    char m_pad00[0x4C];
    unsigned short m_Field4C[256]; // +0x4C
};

unsigned short Class_004B7AB0::sub_004B7AB0(unsigned char index)
{
    return m_Field4C[index];
}
