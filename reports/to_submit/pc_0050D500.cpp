// verify: python portal/verify.py reports/to_submit/pc_0050D500.cpp --va 0x0050D500 --bin pc --match 'vfunc_33@AITask@@|vfunc_33@AITask@'
// bin: pc
// va: 0x0050D500
// unit: byte twin of xb 0x00104DF0 (AITask::vfunc_33): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as AITask::vfunc_29 (0x00104D70), which was matched first;
// its addresses and names were swapped for this function's.
// AITask::vfunc_33 (0x00104DF0, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073F130[];
extern "C" void __cdecl sub_00492520(int, int, int);

class AITask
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
    virtual void vfunc_33();
};

void AITask::vfunc_33()
{
    sub_00492520((int)this, 1, (int)DAT_0073F130);
}
