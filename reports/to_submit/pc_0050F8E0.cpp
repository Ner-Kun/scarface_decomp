// verify: python portal/verify.py reports/to_submit/pc_0050F8E0.cpp --va 0x0050F8E0 --bin pc --match 'vfunc_39@AITask_FleeFromExplodingCar@@|vfunc_39@AITask_FleeFromExplodingCar@'
// bin: pc
// va: 0x0050F8E0
// unit: byte twin of xb 0x00107140 (AITask_FleeFromExplodingCar::vfunc_39): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AITask_FleeFromExplodingCar::vfunc_36 (Proto 0x000F07A0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_FleeFromExplodingCar::vfunc_39 (Proto 0x00107140, 41 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldB8
{
    void sub_004BF5B0(int);
};

class AITask_FleeFromExplodingCar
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
    void sub_0050EFB0(int);
    char m_pad04[0xB4];
    FieldB8 m_FieldB8; // +0xB8
    char m_padB9[0x1F];
    bool m_FieldD8; // +0xD8
    bool m_FieldD9; // +0xD9
};

void AITask_FleeFromExplodingCar::vfunc_39()
{
    m_FieldD9 = false;
    m_FieldD8 = false;
    m_FieldB8.sub_004BF5B0(0);
    sub_0050EFB0(0);
}
