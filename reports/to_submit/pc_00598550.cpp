// verify: python portal/verify.py reports/to_submit/pc_00598550.cpp --va 0x00598550 --bin pc --match 'vfunc_20@NISVehicleAnimationTrack@@|vfunc_20@NISVehicleAnimationTrack@'
// bin: pc
// va: 0x00598550
// unit: byte twin of xb 0x00185650 (NISVehicleAnimationTrack::vfunc_20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as NISVehicleAnimationTrack::vfunc_20 (Proto 0x00163A10), which was matched first;
// its addresses and names were swapped for this function's.
// NISVehicleAnimationTrack::vfunc_20 (Proto 0x00185650, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00590E50(int, int);
};

extern "C" int DAT_007BD6D0;
extern "C" int __cdecl sub_0043CE20(int, int);

class NISVehicleAnimationTrack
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
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual int vfunc_20(int a1);
};

int NISVehicleAnimationTrack::vfunc_20(int a1)
{
    int t2;

    t2 = sub_0043CE20(92, DAT_007BD6D0);
    if (t2) {
        return ((Object*)t2)->sub_00590E50((int)this, a1);
    }
    return 0;
}
