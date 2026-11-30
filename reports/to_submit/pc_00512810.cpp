// verify: python portal/verify.py reports/to_submit/pc_00512810.cpp --va 0x00512810 --bin pc --match 'sub_00512810'
// bin: pc
// va: 0x00512810
// unit: byte twin of xb 0x00109C70 (sub_00109C70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000F2E90 (Proto 0x000F2E90), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00512810 (Proto 0x00109C70, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073FC1C[];

class Class_00512810
{
public:
    Class_00512810* sub_00512810(int a1, int a2);
    void sub_0050F440(int, int);
    int m_Field00; // +0x00
    char m_pad04[0x48];
    bool m_Field4C; // +0x4C
};

Class_00512810* Class_00512810::sub_00512810(int a1, int a2)
{
    sub_0050F440(a1, a2);
    m_Field00 = (int)DAT_0073FC1C;
    m_Field4C = false;
    return this;
}
