// verify: python portal/verify.py reports/to_submit/pc_00542B30.cpp --va 0x00542B30 --bin pc --match 'sub_00542B30'
// bin: pc
// va: 0x00542B30
// unit: byte twin of xb 0x001344E0 (sub_001344E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00118F00 (Proto 0x00118F00), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00542B30 (Proto 0x001344E0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007454EC[];

class Class_00542B30
{
public:
    Class_00542B30* sub_00542B30(bool a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    bool m_Field08; // +0x08
    bool m_Field09; // +0x09
};

Class_00542B30* Class_00542B30::sub_00542B30(bool a1)
{
    m_Field04 = 2;
    m_Field00 = (int)DAT_007454EC;
    m_Field08 = a1;
    m_Field09 = false;
    return this;
}
