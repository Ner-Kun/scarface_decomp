// verify: python portal/verify.py reports/to_submit/pc_00512B30.cpp --va 0x00512B30 --bin pc --match 'vfunc_44@AITask_SharkInteractWithBoat@@|vfunc_44@AITask_SharkInteractWithBoat@'
// bin: pc
// va: 0x00512B30
// what: AITask_SharkInteractWithBoat: Always returns 200.
// how: twin
// unit: byte twin of xb 0x00109E90 (AITask_SharkInteractWithBoat::vfunc_44): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AITask_SharkInteractWithBoat::vfunc_41 (Proto 0x000F30A0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_SharkInteractWithBoat::vfunc_44 (Proto 0x00109E90, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class AITask_SharkInteractWithBoat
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
    virtual void vfunc_42();
    virtual void vfunc_43();
    virtual int vfunc_44();
};

int AITask_SharkInteractWithBoat::vfunc_44()
{
    return 200;
}
