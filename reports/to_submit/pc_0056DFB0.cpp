// verify: python portal/verify.py reports/to_submit/pc_0056DFB0.cpp --va 0x0056DFB0 --bin pc --match 'sub_0056DFB0'
// bin: pc
// va: 0x0056DFB0
// unit: byte twin of xb 0x0015FC20 (sub_0015FC20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00144E00 (Proto 0x00144E00), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0056DFB0 (Proto 0x0015FC20, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00747804[];

class Class_0056DFB0
{
public:
    Class_0056DFB0* sub_0056DFB0(int a1, int a2);
    void sub_00442A90(int, int);
    int m_Field00; // +0x00
    char m_pad04[0x2C];
    int m_Field30; // +0x30
    int m_Field34; // +0x34
};

Class_0056DFB0* Class_0056DFB0::sub_0056DFB0(int a1, int a2)
{
    sub_00442A90(a1, a2);
    m_Field30 = 0;
    m_Field34 = 0;
    m_Field00 = (int)DAT_00747804;
    return this;
}
