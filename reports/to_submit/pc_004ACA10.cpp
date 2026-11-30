// verify: python portal/verify.py reports/to_submit/pc_004ACA10.cpp --va 0x004ACA10 --bin pc --match 'vfunc_00@StatePropBehaviour@@|vfunc_00@StatePropBehaviour@'
// bin: pc
// va: 0x004ACA10
// what: StatePropBehaviour's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// how: twin
// unit: byte twin of xb 0x00087E80 (StatePropBehaviour::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as SoundSequenceLoader::vfunc_03 (0x00065190), which was matched first;
// its addresses and names were swapped for this function's.
// StatePropBehaviour::vfunc_00 (0x00087E80, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073B944[];
extern "C" void __cdecl sub_0043CE70(int);

class StatePropBehaviour
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual StatePropBehaviour* vfunc_00(int a1);
};

StatePropBehaviour* StatePropBehaviour::vfunc_00(int a1)
{
    *(int*)this = (int)DAT_0073B944;
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}
