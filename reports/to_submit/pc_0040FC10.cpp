// verify: python portal/verify.py reports/to_submit/pc_0040FC10.cpp --va 0x0040FC10 --bin pc --match 'vfunc_15@IsRageMode@@|vfunc_15@IsRageMode@'
// bin: pc
// va: 0x0040FC10
// unit: byte twin of xb 0x000DD590 (IsRageMode::vfunc_15): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as IsRageMode::vfunc_15 (Proto 0x000CB840), which was matched first;
// its addresses and names were swapped for this function's.
// IsRageMode::vfunc_15 (Proto 0x000DD590, 40 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool __cdecl sub_005865E0(void);
extern "C" bool __cdecl sub_00586600(void);
extern "C" bool __cdecl sub_00586620(void);

class IsRageMode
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
    virtual int vfunc_15(int a1, int a2);
};

int IsRageMode::vfunc_15(int a1, int a2)
{
    if (sub_005865E0()) {
        if (sub_00586600()) goto L_23;
        if (sub_00586620()) goto L_23;
        return 1;
    }
L_23:
    return 0;
}
