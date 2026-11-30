// verify: python portal/verify.py reports/to_submit/pc_005320E0.cpp --va 0x005320E0 --bin pc --match 'vfunc_01@AITask_DealerWarnTony@@|vfunc_01@AITask_DealerWarnTony@'
// bin: pc
// va: 0x005320E0
// unit: byte twin of xb 0x00125510 (AITask_DealerWarnTony::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AITask_DealerWarnTony::vfunc_01 (Proto 0x00109D70), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_DealerWarnTony::vfunc_01 (Proto 0x00125510, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0050D6B0();
};

class AITask_DealerWarnTony
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
};

void AITask_DealerWarnTony::vfunc_01()
{
    ((Object*)(int)this + -92)->sub_0050D6B0();
}
