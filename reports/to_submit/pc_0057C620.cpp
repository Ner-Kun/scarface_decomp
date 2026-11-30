// verify: python portal/verify.py reports/to_submit/pc_0057C620.cpp --va 0x0057C620 --bin pc --match 'vfunc_14@DeadBody@@|vfunc_14@DeadBody@'
// bin: pc
// va: 0x0057C620
// unit: byte twin of xb 0x0016E0D0 (DeadBody::vfunc_14): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as ScriptCharacter::vfunc_14 (Proto 0x00150280), which was matched first;
// its addresses and names were swapped for this function's.
// DeadBody::vfunc_14 (Proto 0x0016E0D0, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00748984[];
extern "C" void __cdecl sub_00492520(int, int, int);
extern "C" void __cdecl sub_00578160(void);

class DeadBody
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
};

void DeadBody::vfunc_14()
{
    sub_00578160();
    sub_00492520((int)this, 1, (int)DAT_00748984);
}
