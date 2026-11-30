// verify: python portal/verify.py reports/to_submit/pc_00517850.cpp --va 0x00517850 --bin pc --match 'sub_00517850'
// bin: pc
// va: 0x00517850
// unit: byte twin of xb 0x0010E840 (sub_0010E840): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000F7450 (Proto 0x000F7450), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00517850 (Proto 0x0010E840, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00740C9C[];

class Class_00517850
{
public:
    Class_00517850* sub_00517850(int a1, int a2);
    void sub_0050F440(int, int);
    int m_Field00; // +0x00
    char m_pad04[0x48];
    int m_Field4C; // +0x4C
    int m_Field50; // +0x50
    bool m_Field54; // +0x54
};

Class_00517850* Class_00517850::sub_00517850(int a1, int a2)
{
    sub_0050F440(a1, a2);
    m_Field4C = 0;
    m_Field50 = 0;
    m_Field54 = false;
    m_Field00 = (int)DAT_00740C9C;
    return this;
}
