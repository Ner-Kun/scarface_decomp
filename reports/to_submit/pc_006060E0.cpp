// verify: python portal/verify.py reports/to_submit/pc_006060E0.cpp --va 0x006060E0 --bin pc --match 'vfunc_32@ExplosionObject@@|vfunc_32@ExplosionObject@'
// bin: pc
// va: 0x006060E0
// unit: byte twin of xb 0x001EBBF0 (ExplosionObject::vfunc_32): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as ExplosionObject::vfunc_30 (0x001EBBD0), which was matched first;
// its addresses and names were swapped for this function's.
// ExplosionObject::vfunc_32 (0x001EBBF0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field74
{
    void sub_00433D70(int);
};

extern "C" void __stdcall sub_00442090(int);

class ExplosionObject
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
    virtual void vfunc_32(int a1);
    char m_pad04[0x30];
    int m_Field34; // +0x34
    char m_pad38[0x3C];
    Field74 m_Field74; // +0x74
};

void ExplosionObject::vfunc_32(int a1)
{
    sub_00442090(a1);
    m_Field74.sub_00433D70((int)(&m_Field34));
}
