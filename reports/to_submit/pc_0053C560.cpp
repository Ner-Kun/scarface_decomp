// verify: python portal/verify.py reports/to_submit/pc_0053C560.cpp --va 0x0053C560 --bin pc --match 'sub_0053C560'
// bin: pc
// va: 0x0053C560
// unit: same source as xb 0x0012EA20 (sub_0012EA20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0053C560 (0x0012EA20, 76 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007451D4[];

class Class_0053C560
{
public:
    Class_0053C560* sub_0053C560(int a1, float a2, float a3, bool a4);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    float m_Field14; // +0x14
    float m_Field18; // +0x18
    bool m_Field1C; // +0x1C
    bool m_Field1D; // +0x1D
    bool m_Field1E; // +0x1E
};

Class_0053C560* Class_0053C560::sub_0053C560(int a1, float a2, float a3, bool a4)
{
    m_Field04 = 9;
    m_Field00 = (int)DAT_007451D4;
    m_Field08 = *(int*)a1;
    m_Field0C = *(int*)(a1 + 4);
    m_Field10 = *(int*)(a1 + 8);
    m_Field14 = a2;
    m_Field1C = false;
    m_Field18 = a3;
    m_Field1D = a4;
    m_Field1E = false;
    return this;
}
