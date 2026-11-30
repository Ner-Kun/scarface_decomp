// verify: python portal/verify.py reports/to_submit/pc_006153D0.cpp --va 0x006153D0 --bin pc --match 'vfunc_04@CharacterTemplate@@|vfunc_04@CharacterTemplate@'
// bin: pc
// va: 0x006153D0
// unit: byte twin of xb 0x001FAE80 (CharacterTemplate::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// CharacterTemplate::vfunc_04 (0x001FAE80, 43 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_004444D0(int);
extern "C" int __cdecl sub_006683B0(int);

class CharacterTemplate
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual int vfunc_04(int a1);
    char m_pad04[0x54];
    int m_Field58; // +0x58
    int m_Field5C; // +0x5C
};

int CharacterTemplate::vfunc_04(int a1)
{
    int r_eax;

    r_eax = a1;
    sub_004444D0(a1);
    r_eax = m_Field58;
    m_Field5C = 0;
    if (r_eax) {
        r_eax = sub_006683B0(r_eax);
        m_Field5C = r_eax;
    }
    return r_eax;
}
