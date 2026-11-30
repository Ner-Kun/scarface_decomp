// verify: python portal/verify.py reports/to_submit/pc_00633C00.cpp --va 0x00633C00 --bin pc --match 'vfunc_19@ActiveBoatObject@@|vfunc_19@ActiveBoatObject@'
// bin: pc
// va: 0x00633C00
// unit: same source as xb 0x00214BF0 (ActiveBoatObject::vfunc_19): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ActiveBoatObject::vfunc_19 (0x00214BF0, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field660
{
    void sub_004C6DA0(int);
};

extern "C" void __stdcall sub_00636560(int);

class ActiveBoatObject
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
    virtual void vfunc_19(int a1);
    char m_pad04[0x65C];
    Field660 m_Field660; // +0x660
};

void ActiveBoatObject::vfunc_19(int a1)
{
    sub_00636560(a1);
    m_Field660.sub_004C6DA0(a1);
}
