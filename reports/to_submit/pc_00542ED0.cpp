// verify: python portal/verify.py reports/to_submit/pc_00542ED0.cpp --va 0x00542ED0 --bin pc --match 'sub_00542ED0'
// bin: pc
// va: 0x00542ED0
// unit: byte twin of xb 0x00134790 (sub_00134790): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00119270 (Proto 0x00119270), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00542ED0 (Proto 0x00134790, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00745654[];

class Class_00542ED0
{
public:
    Class_00542ED0* sub_00542ED0(bool a1, bool a2);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    bool m_Field08; // +0x08
    bool m_Field09; // +0x09
};

Class_00542ED0* Class_00542ED0::sub_00542ED0(bool a1, bool a2)
{
    m_Field04 = 16;
    m_Field00 = (int)DAT_00745654;
    m_Field08 = a1;
    m_Field09 = a2;
    return this;
}
