// verify: python portal/verify.py reports/to_submit/pc_00616470.cpp --va 0x00616470 --bin pc --match 'vfunc_04@ExplosionTemplate@@|vfunc_04@ExplosionTemplate@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00616470
// unit: same source as xb 0x001FBE20 (ExplosionTemplate::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as ExplosionTemplate::vfunc_05 (Proto 0x001C0930), which was matched first;
// its addresses and names were swapped for this function's.

// ExplosionTemplate::vfunc_04 (Proto 0x001FBE20, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field28
{
    void sub_00434880();
};

extern "C" void __stdcall sub_004444D0(int);

class ExplosionTemplate
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    void sub_006161B0();
    void sub_006162A0();
    char m_pad04[0x1E];
    bool m_Field22; // +0x22
    char m_pad23[0x5];
    Field28 m_Field28; // +0x28
};

void ExplosionTemplate::vfunc_04(int a1)
{
    sub_004444D0(a1);
    m_Field28.sub_00434880();
    if (m_Field22) {
        sub_006161B0();
        sub_006162A0();
    }
}
