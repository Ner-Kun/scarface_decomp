// verify: python portal/verify.py reports/to_submit/pc_005E2F00.cpp --va 0x005E2F00 --bin pc --match 'vfunc_00@PauseMenuPageDebug@@|vfunc_00@PauseMenuPageDebug@'
// bin: pc
// va: 0x005E2F00
// what: Returns PauseMenuPageDebug's static class record (ConcreteClassRep<PauseMenuPageDebug>), the object's run-time type.
// how: twin
// unit: byte twin of xb 0x001CB460 (PauseMenuPageDebug::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// PauseMenuPageDebug::vfunc_00 (0x001CB460, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0082ACAC[];

class PauseMenuPageDebug
{
public:
    virtual void* vfunc_00();
};

void* PauseMenuPageDebug::vfunc_00()
{
    return DAT_0082ACAC;
}
