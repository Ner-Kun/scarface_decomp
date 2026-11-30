// verify: python portal/verify.py reports/to_submit/pc_006CD7A0.cpp --va 0x006CD7A0 --bin pc --match 'sub_006CD7A0'
// bin: pc
// va: 0x006CD7A0
// unit: byte twin of xb 0x002EB100 (sub_002EB100): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002B8940 (Proto 0x002B8940), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006CD7A0 (Proto 0x002EB100, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field18
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05(int);
};

extern "C" void __stdcall sub_006E9040(int);

class Class_006CD7A0
{
public:
    void sub_006CD7A0(int a1, int a2);
    char m_pad00[0x18];
    Field18* m_Field18; // +0x18
};

void Class_006CD7A0::sub_006CD7A0(int a1, int a2)
{
    sub_006E9040(a1);
    m_Field18->vfunc_05(a1);
}
