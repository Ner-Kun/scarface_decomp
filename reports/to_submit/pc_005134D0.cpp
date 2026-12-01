// verify: python portal/verify.py reports/to_submit/pc_005134D0.cpp --va 0x005134D0 --bin pc --match 'vfunc_39@AITask_SharkInteractWithSwimmer@@|vfunc_39@AITask_SharkInteractWithSwimmer@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005134D0
// unit: same source as xb 0x0010A800 (AITask_SharkInteractWithSwimmer::vfunc_39): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (transplanted from xb:0x00050DA0, nearest by portal/tools/similar.py) (the xb match), carried over by port_twins.py

// Same machine code as AITask_SharkInteractWithSwimmer::vfunc_36 (Proto 0x000F3920), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_SharkInteractWithSwimmer::vfunc_39
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00513340(void);


class AITask_SharkInteractWithSwimmer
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
    char m_pad04[0x48];
    int m_Field4C; // +0x4C
};

void AITask_SharkInteractWithSwimmer::vfunc_39()
{
    int r_eax;

    r_eax = m_Field4C;
    if (r_eax) {
        sub_00513340();
    }
}
