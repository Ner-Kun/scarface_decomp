// verify: python portal/verify.py reports/to_submit/pc_005E1BC0.cpp --va 0x005E1BC0 --bin pc --match 'vfunc_29@BusinessDetailHUD@@|vfunc_29@BusinessDetailHUD@'
// bin: pc
// va: 0x005E1BC0
// unit: byte twin of xb 0x00193FD0 (BusinessDetailHUD::vfunc_29): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as SoundEntityLoader::vfunc_04 (0x00064FA0), which was matched first;
// its addresses and names were swapped for this function's.
// BusinessDetailHUD::vfunc_29 (0x00193FD0, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005A3870(void);

class BusinessDetailHUD
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_29();
};

void BusinessDetailHUD::vfunc_29()
{
    sub_005A3870();
}
