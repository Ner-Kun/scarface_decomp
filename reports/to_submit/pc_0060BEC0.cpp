// verify: python portal/verify.py reports/to_submit/pc_0060BEC0.cpp --va 0x0060BEC0 --bin pc --match 'vfunc_32@MortarObject@@|vfunc_32@MortarObject@'
// bin: pc
// va: 0x0060BEC0
// unit: same source as xb 0x001F1420 (MortarObject::vfunc_32): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as MeleeWeaponStateProp::vfunc_30 (0x001F13F0), which was matched first;
// its addresses and names were swapped for this function's.
// MortarObject::vfunc_32 (0x001F1420, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldC8
{
    void sub_004ADEC0(int);
};

extern "C" void __stdcall sub_00442090(int);

class MortarObject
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
    char m_pad04[0xC4];
    FieldC8* m_FieldC8; // +0xC8
};

void MortarObject::vfunc_32(int a1)
{
    sub_00442090(a1);
    if (m_FieldC8) {
        m_FieldC8->sub_004ADEC0((int)this + 52);
    }
}
