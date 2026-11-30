// verify: python portal/verify.py reports/to_submit/pc_005FC7C0.cpp --va 0x005FC7C0 --bin pc --match 'vfunc_29@GangNestSpawnObject@@|vfunc_29@GangNestSpawnObject@'
// bin: pc
// va: 0x005FC7C0
// unit: byte twin of xb 0x001E3460 (GangNestSpawnObject::vfunc_29): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as GangNestSpawnObject::vfunc_27 (Proto 0x001AA050), which was matched first;
// its addresses and names were swapped for this function's.
// GangNestSpawnObject::vfunc_29 (Proto 0x001E3460, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005F9F20(int);
};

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
    virtual void vfunc_29(int a1);
    void sub_00441AB0(int);
};

void GangNestSpawnObject::vfunc_29(int a1)
{
    ((Object*)a1)->sub_005F9F20((int)this);
    sub_00441AB0(a1);
}
