// verify: python portal/verify.py reports/to_submit/pc_00613510.cpp --va 0x00613510 --bin pc --match 'sub_00613510'
// bin: pc
// va: 0x00613510
// unit: byte twin of xb 0x001F8B00 (sub_001F8B00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00613510 (0x001F8B00, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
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
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual bool vfunc_25(int);
    int sub_004BF5D0(int);
};

extern "C" Object DAT_0082CDBC;
extern "C" int DAT_0082CDC0;

bool __cdecl sub_00613510(int a1)
{
    if (a1) {
        return ((Object*)a1)->vfunc_25(DAT_0082CDBC.sub_004BF5D0(DAT_0082CDC0));
    }
    return false;
}
