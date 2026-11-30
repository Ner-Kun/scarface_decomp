// verify: python portal/verify.py reports/to_submit/pc_0062A470.cpp --va 0x0062A470 --bin pc --match 'vfunc_10@HelicopterArtTemplate@@|vfunc_10@HelicopterArtTemplate@'
// bin: pc
// va: 0x0062A470
// unit: byte twin of xb 0x0020CA50 (HelicopterArtTemplate::vfunc_10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as HelicopterArtTemplate::vfunc_11 (Proto 0x001D1530), which was matched first;
// its addresses and names were swapped for this function's.
// HelicopterArtTemplate::vfunc_10 (Proto 0x0020CA50, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00629F90(void);

class HelicopterArtTemplate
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
    char m_pad04[0x1E];
    bool m_Field22; // +0x22
};

void HelicopterArtTemplate::vfunc_10()
{
    sub_00629F90();
    m_Field22 = true;
}
