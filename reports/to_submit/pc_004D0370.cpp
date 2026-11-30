// verify: python portal/verify.py reports/to_submit/pc_004D0370.cpp --va 0x004D0370 --bin pc --match 'vfunc_00@VehicleBehaviour@@|vfunc_00@VehicleBehaviour@'
// bin: pc
// va: 0x004D0370
// what: VehicleBehaviour's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// how: twin
// unit: byte twin of xb 0x000AACD0 (VehicleBehaviour::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as SoundSequenceLoader::vfunc_03 (0x00065190), which was matched first;
// its addresses and names were swapped for this function's.
// VehicleBehaviour::vfunc_00 (0x000AACD0, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073C73C[];
extern "C" void __cdecl sub_0043CE70(int);

class VehicleBehaviour
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual VehicleBehaviour* vfunc_00(int a1);
};

VehicleBehaviour* VehicleBehaviour::vfunc_00(int a1)
{
    *(int*)this = (int)DAT_0073C73C;
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}
