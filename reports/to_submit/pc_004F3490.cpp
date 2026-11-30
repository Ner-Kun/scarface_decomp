// verify: python portal/verify.py reports/to_submit/pc_004F3490.cpp --va 0x004F3490 --bin pc --match 'vfunc_05@TutorialPresentationState@@|vfunc_05@TutorialPresentationState@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004F3490
// unit: same source as xb 0x0022EFA0 (TutorialPresentationState::vfunc_05): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as HUDPresentationState::vfunc_05 (0x0022E2E0), which was matched first;
// its addresses and names were swapped for this function's.
// TutorialPresentationState::vfunc_05 (0x0022EFA0, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073DF8C[];
extern "C" int DAT_00822C18;
extern "C" int __cdecl sub_004922D0(int, int, int, int, int);

class TutorialPresentationState
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05();
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

int TutorialPresentationState::vfunc_05()
{
    int r_eax;

    r_eax = DAT_00822C18;
    if (*(int*)(r_eax + 20) == *(int*)(r_eax + 24)) {
        r_eax = sub_004922D0((int)DAT_0073DF8C, 0, 0, 0, -1);
        m_Field08 = 3;
    }
    return r_eax;
}
