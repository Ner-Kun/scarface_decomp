// verify: python portal/verify.py reports/to_submit/pc_00441AA0.cpp --va 0x00441AA0 --bin pc --match 'vfunc_00@GameGroup@@|vfunc_00@GameGroup@'
// bin: pc
// va: 0x00441AA0
// what: Returns GameGroup's static class record (ConcreteClassRep<GameGroup>), the object's run-time type.
// how: twin
// unit: byte twin of xb 0x00028FD0 (GameGroup::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// GameGroup::vfunc_00 (0x00028FD0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0080EFC0[];

class GameGroup
{
public:
    virtual void* vfunc_00();
};

void* GameGroup::vfunc_00()
{
    return DAT_0080EFC0;
}
