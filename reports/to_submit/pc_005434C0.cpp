// verify: python portal/verify.py reports/to_submit/pc_005434C0.cpp --va 0x005434C0 --bin pc --match 'sub_005434C0'
// bin: pc
// va: 0x005434C0
// unit: byte twin of xb 0x00134D00 (sub_00134D00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001197A0 (Proto 0x001197A0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005434C0 (Proto 0x00134D00, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00745870[];

class Class_005434C0
{
public:
    Class_005434C0* sub_005434C0(int a1);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

Class_005434C0* Class_005434C0::sub_005434C0(int a1)
{
    m_Field04 = 32;
    m_Field00 = (int)DAT_00745870;
    m_Field08 = a1;
    return this;
}
