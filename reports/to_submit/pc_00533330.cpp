// verify: python portal/verify.py reports/to_submit/pc_00533330.cpp --va 0x00533330 --bin pc --match 'vfunc_26@AITask_IdleChatResponse@@|vfunc_26@AITask_IdleChatResponse@'
// bin: pc
// va: 0x00533330
// unit: byte twin of xb 0x001263C0 (AITask_IdleChatResponse::vfunc_26): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AITask_IdleChatResponse::vfunc_24 (Proto 0x0010A990), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_IdleChatResponse::vfunc_26 (Proto 0x001263C0, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00445720(int, int);

class AITask_IdleChatResponse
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
    char m_pad04[0xC0];
    int m_FieldC4; // +0xC4
};

void AITask_IdleChatResponse::vfunc_26()
{
    sub_00445720((int)this, (int)(&m_FieldC4));
}
