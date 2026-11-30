// verify: python portal/verify.py reports/to_submit/pc_00536E80.cpp --va 0x00536E80 --bin pc --match 'sub_00536E80'
// bin: pc
// va: 0x00536E80
// unit: byte twin of xb 0x00129790 (sub_00129790): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0010DC20 (Proto 0x0010DC20), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00536E80 (Proto 0x00129790, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0074493C[];

class Class_00536E80
{
public:
    Class_00536E80* sub_00536E80(int a1, int a2);
    void sub_0050F440(int, int);
    int m_Field00; // +0x00
    char m_pad04[0x48];
    int m_Field4C; // +0x4C
    bool m_Field50; // +0x50
    bool m_Field51; // +0x51
};

Class_00536E80* Class_00536E80::sub_00536E80(int a1, int a2)
{
    sub_0050F440(a1, a2);
    m_Field4C = 0;
    m_Field50 = false;
    m_Field51 = false;
    m_Field00 = (int)DAT_0074493C;
    return this;
}
