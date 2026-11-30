// verify: python portal/verify.py reports/to_submit/pc_00555380.cpp --va 0x00555380 --bin pc --match 'sub_00555380'
// bin: pc
// va: 0x00555380
// unit: same source as xb 0x00146DC0 (sub_00146DC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0012AA20 (Proto 0x0012AA20), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00555380 (Proto 0x00146DC0, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00746414[];

class Class_00555380
{
public:
    Class_00555380* sub_00555380(int a1, int a2);
    void sub_00554750(int, int);
    int m_Field00; // +0x00
    char m_pad04[0x30];
    float m_Field34; // +0x34
};

Class_00555380* Class_00555380::sub_00555380(int a1, int a2)
{
    sub_00554750(a1, a2);
    m_Field00 = (int)DAT_00746414;
    m_Field34 = 0.0f;
    return this;
}
