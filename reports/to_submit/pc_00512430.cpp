// verify: python portal/verify.py reports/to_submit/pc_00512430.cpp --va 0x00512430 --bin pc --match 'vfunc_37@AITask_ReactToStaggeredStim@@|vfunc_37@AITask_ReactToStaggeredStim@'
// bin: pc
// va: 0x00512430
// unit: byte twin of xb 0x00109900 (AITask_ReactToStaggeredStim::vfunc_37): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as SoundEntityLoader::vfunc_04 (0x00064FA0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_ReactToStaggeredStim::vfunc_37 (0x00109900, 5 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0050EE20(void);

class AITask_ReactToStaggeredStim
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_37();
};

void AITask_ReactToStaggeredStim::vfunc_37()
{
    sub_0050EE20();
}
