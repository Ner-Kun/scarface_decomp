// verify: python portal/verify.py reports/to_submit/pc_0062B110.cpp --va 0x0062B110 --bin pc --match 'vfunc_29@AirplaneControlFeedbackTemplate@@|vfunc_29@AirplaneControlFeedbackTemplate@'
// bin: pc
// va: 0x0062B110
// unit: byte twin of xb 0x0020D380 (AirplaneControlFeedbackTemplate::vfunc_29): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// AirplaneControlFeedbackTemplate::vfunc_29 (0x0020D380, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004C19C0(int);
};

class AirplaneControlFeedbackTemplate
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
    virtual void vfunc_29(int a1);
};

void AirplaneControlFeedbackTemplate::vfunc_29(int a1)
{
    if (a1) {
        a1 = a1 + 52;
        ((Object*)(int)this + 36)->sub_004C19C0(a1);
        return;
    }
}
