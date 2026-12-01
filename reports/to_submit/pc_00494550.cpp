// verify: python portal/verify.py reports/to_submit/pc_00494550.cpp --va 0x00494550 --bin pc --match 'sub_00494550' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00494550
// unit: same source as xb 0x00072230 (sub_00072230): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00067A90 (Proto 0x00067A90), which was matched first;
// its addresses and names were swapped for this function's.

// sub_00494550 (Proto 0x00072230, 39 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05(int);
};

extern "C" int DAT_00816F30;
extern "C" void __cdecl sub_004944F0(void);

class Class_00494550
{
public:
    void sub_00494550();
    char m_pad00[0x18];
    int m_Field18; // +0x18
    char m_pad1C[0x8];
    unsigned short m_Field24; // +0x24
};

void Class_00494550::sub_00494550()
{
    m_Field24 -= 1;
    if (!m_Field24) {
        if (m_Field18) goto L_25;
        sub_004944F0();
        ((Object*)DAT_00816F30)->vfunc_05((int)this);
    }
L_25:
    ;
}
