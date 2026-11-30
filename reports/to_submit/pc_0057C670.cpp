// verify: python portal/verify.py reports/to_submit/pc_0057C670.cpp --va 0x0057C670 --bin pc --match 'vfunc_00@ScriptCharacter@@|vfunc_00@ScriptCharacter@'
// bin: pc
// va: 0x0057C670
// what: Returns ScriptCharacter's static class record (ConcreteClassRep<ScriptCharacter>), the object's run-time type.
// how: twin
// unit: byte twin of xb 0x0016E120 (ScriptCharacter::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// ScriptCharacter::vfunc_00 (0x0016E120, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00826E18[];

class ScriptCharacter
{
public:
    virtual void* vfunc_00();
};

void* ScriptCharacter::vfunc_00()
{
    return DAT_00826E18;
}
