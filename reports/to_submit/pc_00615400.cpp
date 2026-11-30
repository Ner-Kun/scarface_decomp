// verify: python portal/verify.py reports/to_submit/pc_00615400.cpp --va 0x00615400 --bin pc --match 'vfunc_11@CharacterTemplate@@|vfunc_11@CharacterTemplate@'
// bin: pc
// va: 0x00615400
// unit: byte twin of xb 0x001FAEB0 (CharacterTemplate::vfunc_11): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// CharacterTemplate::vfunc_11 (0x001FAEB0, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00423330(int);

class CharacterTemplate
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
    char m_pad04[0x7C];
    int m_Field80; // +0x80
};

void CharacterTemplate::vfunc_11()
{
    int r_eax;

    r_eax = m_Field80;
    if (r_eax) {
        r_eax = sub_00423330(r_eax);
    }
}
