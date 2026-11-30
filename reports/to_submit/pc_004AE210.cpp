// verify: python portal/verify.py reports/to_submit/pc_004AE210.cpp --va 0x004AE210 --bin pc --match 'vfunc_00@StatePropEngine@@|vfunc_00@StatePropEngine@'
// bin: pc
// va: 0x004AE210
// what: StatePropEngine: calls a routine on the object 0x0C bytes before this interface (its owner).
// how: twin
// unit: byte twin of xb 0x000895D0 (StatePropEngine::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// StatePropEngine::vfunc_00 (0x000895D0, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004AD6C0();
};

class StatePropEngine
{
public:
    virtual void vfunc_00();
};

void StatePropEngine::vfunc_00()
{
    ((Object*)(int)this + -12)->sub_004AD6C0();
}
