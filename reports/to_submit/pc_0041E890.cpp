// verify: python portal/verify.py reports/to_submit/pc_0041E890.cpp --va 0x0041E890 --bin pc --match 'vfunc_22@LocomotionAnimDataTrack@@|vfunc_22@LocomotionAnimDataTrack@'
// bin: pc
// va: 0x0041E890
// unit: byte twin of xb 0x000E98C0 (LocomotionAnimDataTrack::vfunc_22): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// LocomotionAnimDataTrack::vfunc_22 (0x000E98C0, 70 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0040D400(int);
    bool sub_005722B0();
};

extern "C" int __cdecl sub_00443A00(int);

class LocomotionAnimDataTrack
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
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual bool vfunc_22(int a1);
};

bool LocomotionAnimDataTrack::vfunc_22(int a1)
{
    int t1;

    if (a1) {
        t1 = *(int*)(a1 + 16);
        if (!*(int*)(a1 + 16)) goto L_3F;
        if (((Object*)sub_00443A00(*(int*)(a1 + 28)))->sub_005722B0()) goto L_3F;
        return ((Object*)t1)->sub_0040D400((int)this + 20);
    }
L_3F:
    return true;
}
