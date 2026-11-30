// verify: python portal/verify.py reports/to_submit/pc_004F2CF0.cpp --va 0x004F2CF0 --bin pc --match 'vfunc_07@ExoticsPresentationState@@|vfunc_07@ExoticsPresentationState@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004F2CF0
// unit: same source as xb 0x0022E800 (ExoticsPresentationState::vfunc_07): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ExoticsPresentationState::vfunc_07 (0x0022E800, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073DD08[];
extern "C" int DAT_00822C18;
extern "C" int __cdecl sub_004922D0(int, int, int, int, int);

class ExoticsPresentationState
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual int vfunc_07();
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

int ExoticsPresentationState::vfunc_07()
{
    int r_eax;

    r_eax = DAT_00822C18;
    if (*(int*)(r_eax + 20) == *(int*)(r_eax + 24)) {
        r_eax = sub_004922D0((int)DAT_0073DD08, 0, 0, 0, -1);
        m_Field08 = 5;
    }
    return r_eax;
}
