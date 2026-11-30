// verify: python portal/verify.py reports/to_submit/pc_005F8EE0.cpp --va 0x005F8EE0 --bin pc --match 'vfunc_35@GangNestSpawnObject@@|vfunc_35@GangNestSpawnObject@'
// bin: pc
// va: 0x005F8EE0
// unit: byte twin of xb 0x001DFC50 (GangNestSpawnObject::vfunc_35): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// GangNestSpawnObject::vfunc_35 (0x001DFC50, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool __cdecl sub_005FC7E0(void);

class GangNestSpawnObject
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
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual int vfunc_35();
    char m_pad04[0x5C];
    int m_Field60; // +0x60
};

int GangNestSpawnObject::vfunc_35()
{
    if (!(m_Field60 & 4)) {
        if (!sub_005FC7E0()) goto L_15;
        return 1;
    }
L_15:
    return 0;
}
