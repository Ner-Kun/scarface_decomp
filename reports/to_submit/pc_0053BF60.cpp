// verify: python portal/verify.py reports/to_submit/pc_0053BF60.cpp --va 0x0053BF60 --bin pc --match 'sub_0053BF60'
// bin: pc
// va: 0x0053BF60
// unit: byte twin of xb 0x0012E460 (sub_0012E460): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001125F0 (Proto 0x001125F0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0053BF60 (Proto 0x0012E460, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007450BC[];

class Class_0053BF60
{
public:
    Class_0053BF60* sub_0053BF60(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

Class_0053BF60* Class_0053BF60::sub_0053BF60(int a1)
{
    m_Field04 = 2;
    m_Field00 = (int)DAT_007450BC;
    m_Field08 = a1;
    return this;
}
