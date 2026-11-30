// verify: python portal/verify.py reports/to_submit/pc_005CFA70.cpp --va 0x005CFA70 --bin pc --match 'sub_005CFA70'
// bin: pc
// va: 0x005CFA70
// unit: byte twin of xb 0x001A2EA0 (sub_001A2EA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005CFA70 (0x001A2EA0, 63 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldA0
{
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
    virtual void vfunc_17(int);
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
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39(int, int, int);
};

extern "C" void __cdecl sub_006DE9B0(int, int, int);

class Class_005CFA70
{
public:
    void sub_005CFA70(int a1);
    char m_pad00[0xA0];
    FieldA0* m_FieldA0; // +0xA0
    int m_FieldA4; // +0xA4
};

void Class_005CFA70::sub_005CFA70(int a1)
{
    m_FieldA0->vfunc_17(1);
    sub_006DE9B0((int)(&m_FieldA4), a1, 32);
    m_FieldA0->vfunc_39(a1, 0, 0);
}
