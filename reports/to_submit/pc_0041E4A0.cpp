// verify: python portal/verify.py reports/to_submit/pc_0041E4A0.cpp --va 0x0041E4A0 --bin pc --match 'vfunc_20@LayeredAnimationTrack@@|vfunc_20@LayeredAnimationTrack@'
// bin: pc
// va: 0x0041E4A0
// unit: byte twin of xb 0x000E95B0 (LayeredAnimationTrack::vfunc_20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as LayeredAnimationTrack::vfunc_20 (Proto 0x000D6F20), which was matched first;
// its addresses and names were swapped for this function's.
// LayeredAnimationTrack::vfunc_20 (Proto 0x000E95B0, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00419470(int, int);
};

extern "C" int __cdecl sub_0043CE20(int, int);

class LayeredAnimationTrack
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

int LayeredAnimationTrack::vfunc_20(int a1)
{
    int t1;

    t1 = sub_0043CE20(20, 10);
    if (t1) {
        return ((Object*)t1)->sub_00419470((int)this, a1);
    }
    return 0;
}
