// verify: python portal/verify.py reports/to_submit/pc_006457E0.cpp --va 0x006457E0 --bin pc --match 'sub_006457E0'
// bin: pc
// va: 0x006457E0
// unit: byte twin of xb 0x0023F2F0 (sub_0023F2F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001FCAC0 (Proto 0x001FCAC0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006457E0 (Proto 0x0023F2F0, 52 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

extern "C" void __cdecl sub_0043CE70(int);

class Class_006457E0
{
public:
    void sub_006457E0();
    char m_pad00[0x4];
    int m_Field04; // +0x04
    int m_Field08; // +0x08
};

void Class_006457E0::sub_006457E0()
{
    int r_esi;

    r_esi = m_Field04;
    r_esi -= 1;
    if (r_esi >= 0) {
        do {
            ((Object*)*(int*)(m_Field08 + (r_esi * 4)))->vfunc_01();
            r_esi -= 1;
        } while (r_esi >= 0);
    }
    m_Field04 = 0;
    sub_0043CE70(m_Field08);
}
