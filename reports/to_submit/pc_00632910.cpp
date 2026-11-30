// verify: python portal/verify.py reports/to_submit/pc_00632910.cpp --va 0x00632910 --bin pc --match 'vfunc_19@ActiveWheeledVehicleObject@@|vfunc_19@ActiveWheeledVehicleObject@'
// bin: pc
// va: 0x00632910
// unit: byte twin of xb 0x00213A20 (ActiveWheeledVehicleObject::vfunc_19): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ActiveWheeledVehicleObject::vfunc_19 (0x00213A20, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field67C
{
    void sub_004E5E30(int);
};

extern "C" void __stdcall sub_00636560(int);

class ActiveWheeledVehicleObject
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
    char m_pad04[0x678];
    Field67C m_Field67C; // +0x67C
};

void ActiveWheeledVehicleObject::vfunc_19(int a1)
{
    sub_00636560(a1);
    m_Field67C.sub_004E5E30(a1);
}
