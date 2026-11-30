// verify: python portal/verify.py reports/to_submit/pc_00542C00.cpp --va 0x00542C00 --bin pc --match 'sub_00542C00'
// bin: pc
// va: 0x00542C00
// unit: same source as xb 0x00134F20 (sub_00134F20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00119D20 (Proto 0x00119D20), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00542C00 (Proto 0x00134F20, 66 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0074557C[];

class Class_00542C00
{
public:
    Class_00542C00* sub_00542C00(float a1, int a2);
    int m_Field00; // +0x00
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    float m_Field14; // +0x14
    bool m_Field18; // +0x18
    bool m_Field19; // +0x19
};

Class_00542C00* Class_00542C00::sub_00542C00(float a1, int a2)
{
    m_Field04 = 9;
    m_Field00 = (int)DAT_0074557C;
    m_Field14 = a1;
    m_Field18 = false;
    m_Field19 = !a2;
    if (a2) {
        m_Field08 = *(int*)a2;
        m_Field0C = *(int*)(a2 + 4);
        m_Field10 = *(int*)(a2 + 8);
    }
    return this;
}
