// verify: python portal/verify.py reports/to_submit/pc_005547C0.cpp --va 0x005547C0 --bin pc --match 'sub_005547C0'
// bin: pc
// va: 0x005547C0
// unit: byte twin of xb 0x00146180 (sub_00146180): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00129EC0 (Proto 0x00129EC0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005547C0 (Proto 0x00146180, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007462DC[];

class Class_005547C0
{
public:
    Class_005547C0* sub_005547C0(int a1, int a2);
    void sub_00554750(int, int);
    int m_Field00; // +0x00
    char m_pad04[0x30];
    int m_Field34; // +0x34
    bool m_Field38; // +0x38
};

Class_005547C0* Class_005547C0::sub_005547C0(int a1, int a2)
{
    sub_00554750(a1, a2);
    m_Field34 = 0;
    m_Field38 = false;
    m_Field00 = (int)DAT_007462DC;
    return this;
}
