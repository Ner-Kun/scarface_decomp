// verify: python portal/verify.py reports/to_submit/pc_0061C5D0.cpp --va 0x0061C5D0 --bin pc --match 'vfunc_04@BoatPhysicsTemplate@@|vfunc_04@BoatPhysicsTemplate@'
// bin: pc
// va: 0x0061C5D0
// unit: same source as xb 0x002012D0 (BoatPhysicsTemplate::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as BoatAITask_Enemy::vfunc_33 (0x0013CE40), which was matched first;
// its addresses and names were swapped for this function's.
// BoatPhysicsTemplate::vfunc_04 (0x002012D0, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_0062AD70(int);

class BoatPhysicsTemplate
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
    virtual void vfunc_04(int a1);
    void sub_0061C2F0();
};

void BoatPhysicsTemplate::vfunc_04(int a1)
{
    sub_0062AD70(a1);
    sub_0061C2F0();
}
