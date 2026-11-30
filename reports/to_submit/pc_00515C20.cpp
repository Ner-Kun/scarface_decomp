// verify: python portal/verify.py reports/to_submit/pc_00515C20.cpp --va 0x00515C20 --bin pc --match 'vfunc_41@AITask_BasicInVehicle@@|vfunc_41@AITask_BasicInVehicle@'
// bin: pc
// va: 0x00515C20
// unit: byte twin of xb 0x0010CDF0 (AITask_BasicInVehicle::vfunc_41): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// AITask_BasicInVehicle::vfunc_41 (0x0010CDF0, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field4C
{
    bool sub_005293B0(int);
};

struct Object
{
    void sub_00501300();
};

class AITask_BasicInVehicle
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
    virtual void vfunc_35();
    virtual void vfunc_36();
    virtual void vfunc_37();
    virtual void vfunc_38();
    virtual void vfunc_39();
    virtual void vfunc_40();
    virtual void vfunc_41();
    int sub_0050D6C0();
    char m_pad04[0x48];
    Field4C m_Field4C; // +0x4C
};

void AITask_BasicInVehicle::vfunc_41()
{
    if (m_Field4C.sub_005293B0(8000)) {
        ((Object*)sub_0050D6C0())->sub_00501300();
        return;
    }
}
