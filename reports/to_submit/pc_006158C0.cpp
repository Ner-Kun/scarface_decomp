// verify: python portal/verify.py reports/to_submit/pc_006158C0.cpp --va 0x006158C0 --bin pc --match 'vfunc_11@CharacterDynamicAnimationTemplate@@|vfunc_11@CharacterDynamicAnimationTemplate@'
// bin: pc
// va: 0x006158C0
// unit: byte twin of xb 0x001FB240 (CharacterDynamicAnimationTemplate::vfunc_11): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as CharacterDynamicAnimationTemplate::vfunc_12 (Proto 0x001BFD60), which was matched first;
// its addresses and names were swapped for this function's.
// CharacterDynamicAnimationTemplate::vfunc_11 (Proto 0x001FB240, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00434E40(int);

class CharacterDynamicAnimationTemplate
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

void CharacterDynamicAnimationTemplate::vfunc_11()
{
    sub_00434E40(0);
    m_Field22 = false;
}
