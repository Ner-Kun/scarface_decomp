// verify: python portal/verify.py reports/to_submit/pc_004F22C0.cpp --va 0x004F22C0 --bin pc --match 'vfunc_10@MiniGamePresentationState@@|vfunc_10@MiniGamePresentationState@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004F22C0
// unit: same source as xb 0x0022DDC0 (MiniGamePresentationState::vfunc_10): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as MiniGamePresentationState::vfunc_10 (Proto 0x001ED030), which was matched first;
// its addresses and names were swapped for this function's.

// MiniGamePresentationState::vfunc_10 (Proto 0x0022DDC0, 47 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073DA0C[];
extern "C" void __cdecl sub_004922D0(int, int, int, int, int);

class MiniGamePresentationState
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
    int m_Field04; // +0x04
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
};

void MiniGamePresentationState::vfunc_10()
{
    if (!m_Field0C) {
        sub_004922D0((int)DAT_0073DA0C, 0, 0, 0, -1);
    }
    m_Field08 = 8;
    m_Field04 = 4;
}
