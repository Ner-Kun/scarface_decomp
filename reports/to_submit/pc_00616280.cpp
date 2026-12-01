// verify: python portal/verify.py reports/to_submit/pc_00616280.cpp --va 0x00616280 --bin pc --match 'vfunc_11@ExplosionTemplate@@|vfunc_11@ExplosionTemplate@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00616280
// unit: same source as xb 0x001FBC80 (ExplosionTemplate::vfunc_11): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as ExplosionTemplate::vfunc_12 (Proto 0x001C0790), which was matched first;
// its addresses and names were swapped for this function's.

// ExplosionTemplate::vfunc_11 (Proto 0x001FBC80, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_006161B0(void);

class ExplosionTemplate
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    char m_pad04[0x1E];
    bool m_Field22; // +0x22
};

void ExplosionTemplate::vfunc_11()
{
    if (m_Field22) {
        sub_006161B0();
        m_Field22 = false;
    }
}
