// verify: python portal/verify.py reports/to_submit/pc_0041A830.cpp --va 0x0041A830 --bin pc --match 'vfunc_12@SoundCueAction@@|vfunc_12@SoundCueAction@'
// bin: pc
// va: 0x0041A830
// unit: same source as xb 0x000E63A0 (SoundCueAction::vfunc_12): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as SoundCueAction::vfunc_11 (Proto 0x000D3F80), which was matched first;
// its addresses and names were swapped for this function's.

// SoundCueAction::vfunc_12 (Proto 0x000E63A0, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class SoundCueAction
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
    virtual bool vfunc_12(float a1);
    char m_pad04[0xC];
    float m_Field10; // +0x10
};

bool SoundCueAction::vfunc_12(float a1)
{
    m_Field10 = a1 + m_Field10;
    return true;
}
