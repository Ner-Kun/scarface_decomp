// verify: python portal/verify.py reports/to_submit/pc_0056B740.cpp --va 0x0056B740 --bin pc --match 'sub_0056B740'
// bin: pc
// va: 0x0056B740
// unit: byte twin of xb 0x0015D4C0 (sub_0015D4C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00142C90 (Proto 0x00142C90), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0056B740 (Proto 0x0015D4C0, 49 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00747504[];

class Class_0056B740
{
public:
    Class_0056B740* sub_0056B740(int a1, int a2);
    void sub_00442A90(int, int);
    int m_Field00; // +0x00
    char m_pad04[0x2C];
    int m_Field30; // +0x30
    int m_Field34; // +0x34
    int m_Field38; // +0x38
    bool m_Field3C; // +0x3C
    bool m_Field3D; // +0x3D
};

Class_0056B740* Class_0056B740::sub_0056B740(int a1, int a2)
{
    sub_00442A90(a1, a2);
    m_Field30 = 0;
    m_Field34 = 0;
    m_Field38 = 0;
    m_Field3C = false;
    m_Field3D = false;
    m_Field00 = (int)DAT_00747504;
    return this;
}
