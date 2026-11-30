// verify: python portal/verify.py reports/to_submit/pc_005129F0.cpp --va 0x005129F0 --bin pc --match 'sub_005129F0'
// bin: pc
// va: 0x005129F0
// unit: byte twin of xb 0x00109DB0 (sub_00109DB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000F2FC0 (Proto 0x000F2FC0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005129F0 (Proto 0x00109DB0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073FCFC[];

class Class_005129F0
{
public:
    Class_005129F0* sub_005129F0(int a1, int a2);
    void sub_0050F440(int, int);
    int m_Field00; // +0x00
    char m_pad04[0x33];
    unsigned char m_Field37; // +0x37
};

Class_005129F0* Class_005129F0::sub_005129F0(int a1, int a2)
{
    sub_0050F440(a1, a2);
    m_Field37 |= 1;
    m_Field00 = (int)DAT_0073FCFC;
    return this;
}
