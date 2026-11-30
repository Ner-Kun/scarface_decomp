// verify: python portal/verify.py reports/to_submit/pc_004F3550.cpp --va 0x004F3550 --bin pc --match 'vfunc_08@TutorialPresentationState@@|vfunc_08@TutorialPresentationState@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004F3550
// unit: same source as xb 0x0022F070 (TutorialPresentationState::vfunc_08): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as TutorialPresentationState::vfunc_08 (Proto 0x001EE210), which was matched first;
// its addresses and names were swapped for this function's.
// TutorialPresentationState::vfunc_08 (Proto 0x0022F070, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073DFE8[];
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
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual int vfunc_08();
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

int TutorialPresentationState::vfunc_08()
{
    int r_eax;

    r_eax = DAT_00822C18;
    if (*(int*)(r_eax + 20) == *(int*)(r_eax + 24)) {
        r_eax = sub_004922D0((int)DAT_0073DFE8, 0, 0, 0, -1);
        m_Field08 = 6;
    }
    return r_eax;
}
