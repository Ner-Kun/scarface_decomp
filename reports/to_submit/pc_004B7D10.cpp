// verify: python portal/verify.py reports/to_submit/pc_004B7D10.cpp --va 0x004B7D10 --bin pc --match 'sub_004B7D10'
// bin: pc
// va: 0x004B7D10
// what: Returns the 32-bit element at the given byte index from the array pointed to by +0x04.
// how: twin
// unit: byte twin of xb 0x00093320 (sub_00093320): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

class Class_004B7D10
{
public:
    int sub_004B7D10(unsigned char index);
    char m_pad00[0x4];
    int* m_Field04; // +0x04
};

int Class_004B7D10::sub_004B7D10(unsigned char index)
{
    return m_Field04[index];
}
