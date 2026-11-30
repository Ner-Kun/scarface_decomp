// verify: python portal/verify.py reports/to_submit/pc_00533300.cpp --va 0x00533300 --bin pc --match 'vfunc_25@AITask_IdleChatResponse@@|vfunc_25@AITask_IdleChatResponse@'
// bin: pc
// va: 0x00533300
// unit: byte twin of xb 0x00126390 (AITask_IdleChatResponse::vfunc_25): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AITask_IdleChatResponse::vfunc_23 (Proto 0x0010A960), which was matched first;
// its addresses and names were swapped for this function's.

// AITask_IdleChatResponse::vfunc_25 (Proto 0x00126390, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_004439C0(void);
extern "C" bool __cdecl sub_00445920(int, int, int);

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
    virtual bool vfunc_25(int a1);
};

bool AITask_IdleChatResponse::vfunc_25(int a1)
{
    int r_ecx, r_esi, t1;

    r_ecx = (int)this;
    r_esi = (int)this;
    t1 = sub_004439C0();
    r_ecx = a1;
    if (t1 == a1) {
        return true;
    }
    r_esi += 196;
    return sub_00445920(r_ecx, r_esi, 2);
}
