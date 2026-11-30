// verify: python portal/verify.py reports/to_submit/pc_0053C180.cpp --va 0x0053C180 --bin pc --match 'sub_0053C180'
// bin: pc
// va: 0x0053C180
// unit: byte twin of xb 0x0012E680 (sub_0012E680): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00112790 (Proto 0x00112790), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0053C180 (Proto 0x0012E680, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0074510C[];

class Class_0053C180
{
public:
    Class_0053C180* sub_0053C180(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

Class_0053C180* Class_0053C180::sub_0053C180(int a1)
{
    m_Field04 = 4;
    m_Field00 = (int)DAT_0074510C;
    m_Field08 = a1;
    return this;
}
