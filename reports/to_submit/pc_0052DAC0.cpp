// verify: python portal/verify.py reports/to_submit/pc_0052DAC0.cpp --va 0x0052DAC0 --bin pc --match 'vfunc_04@AIConditionGameTimeIsAtLeast@@|vfunc_04@AIConditionGameTimeIsAtLeast@'
// bin: pc
// va: 0x0052DAC0
// unit: byte twin of xb 0x00121920 (AIConditionGameTimeIsAtLeast::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AIConditionGameTimeIsAtLeast::vfunc_04 (Proto 0x001062A0), which was matched first;
// its addresses and names were swapped for this function's.
// AIConditionGameTimeIsAtLeast::vfunc_04 (Proto 0x00121920, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0052C360();
};

extern "C" int DAT_0080AC04;

class AIConditionGameTimeIsAtLeast
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual bool vfunc_04();
};

bool AIConditionGameTimeIsAtLeast::vfunc_04()
{
    int t2;

    t2 = *(int*)(DAT_0080AC04 + 44);
    return t2 >= ((Object*)(int)this + 8)->sub_0052C360();
}
