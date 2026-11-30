// verify: python portal/verify.py reports/to_submit/pc_00425E30.cpp --va 0x00425E30 --bin pc --match 'sub_00425E30'
// bin: pc
// va: 0x00425E30
// unit: byte twin of xb 0x00017640 (sub_00017640): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00425E30 (0x00017640, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00425E30
{
public:
    Class_00425E30* sub_00425E30(int a1, int a2, int a3);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    unsigned short m_Field08; // +0x08
};

Class_00425E30* Class_00425E30::sub_00425E30(int a1, int a2, int a3)
{
    m_Field00 = a1;
    m_Field04 = a3;
    m_Field08 = (unsigned short)a2;
    return this;
}
