// verify: python portal/verify.py reports/to_submit/pc_005718C0.cpp --va 0x005718C0 --bin pc --match 'sub_005718C0'
// bin: pc
// va: 0x005718C0
// what: Returns 1 if the 32-bit field at +0x17C equals the argument, otherwise 0.
// how: twin
// unit: byte twin of xb 0x00163550 (sub_00163550): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

class Class_005718C0
{
public:
    unsigned char sub_005718C0(int value);
    char m_pad00[0x17C];
    int m_Field17C; // +0x17C
};

unsigned char Class_005718C0::sub_005718C0(int value)
{
    return m_Field17C == value;
}
