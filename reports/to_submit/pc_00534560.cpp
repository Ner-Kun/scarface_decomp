// verify: python portal/verify.py reports/to_submit/pc_00534560.cpp --va 0x00534560 --bin pc --match 'vfunc_49@AITask_ReactToDangerReaction@@|vfunc_49@AITask_ReactToDangerReaction@'
// bin: pc
// va: 0x00534560
// unit: byte twin of xb 0x00127480 (AITask_ReactToDangerReaction::vfunc_49): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AITask_ReactToDangerReaction::vfunc_46 (Proto 0x0010B970), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_ReactToDangerReaction::vfunc_49 (Proto 0x00127480, 50 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0057A5D0();
};

extern "C" void __cdecl sub_00511EC0(int);

class AITask_ReactToDangerReaction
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
    virtual void vfunc_44();
    virtual void vfunc_45();
    virtual void vfunc_46();
    virtual void vfunc_47();
    virtual void vfunc_48();
    virtual void vfunc_49();
    int sub_0050D6B0(int, int);
    char m_pad04[0x50];
    int m_Field54; // +0x54
    char m_pad58[0x1C];
    bool m_Field74; // +0x74
};

void AITask_ReactToDangerReaction::vfunc_49()
{
    int r_eax;

    if (this) {
        r_eax = (int)(&m_Field54);
    } else {
        r_eax = 0;
    }
    sub_00511EC0(r_eax);
    r_eax = sub_0050D6B0(3, 4000);
    ((Object*)r_eax)->sub_0057A5D0();
    m_Field74 = false;
}
