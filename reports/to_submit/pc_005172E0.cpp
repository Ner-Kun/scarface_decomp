// verify: python portal/verify.py reports/to_submit/pc_005172E0.cpp --va 0x005172E0 --bin pc --match 'sub_005172E0'
// bin: pc
// va: 0x005172E0
// unit: byte twin of xb 0x0010E380 (sub_0010E380): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005172E0 (0x0010E380, 52 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00740B94[];

class Class_005172E0
{
public:
    Class_005172E0* sub_005172E0(int a1, int a2);
    void sub_0050F440(int, int);
    int m_Field00; // +0x00
    char m_pad04[0x48];
    int m_Field4C; // +0x4C
    int m_Field50; // +0x50
    char m_pad54[0xC];
    bool m_Field60; // +0x60
    bool m_Field61; // +0x61
    bool m_Field62; // +0x62
    bool m_Field63; // +0x63
};

Class_005172E0* Class_005172E0::sub_005172E0(int a1, int a2)
{
    sub_0050F440(a1, a2);
    m_Field4C = 0;
    m_Field50 = 0;
    m_Field60 = false;
    m_Field61 = false;
    m_Field62 = false;
    m_Field63 = false;
    m_Field00 = (int)DAT_00740B94;
    return this;
}
