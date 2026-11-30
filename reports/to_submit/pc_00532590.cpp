// verify: python portal/verify.py reports/to_submit/pc_00532590.cpp --va 0x00532590 --bin pc --match 'vfunc_00@AITask_DealerAttractTony@@|vfunc_00@AITask_DealerAttractTony@'
// bin: pc
// va: 0x00532590
// what: Returns AITask_DealerAttractTony's static class record (ConcreteClassRep<AITask_DealerAttractTony>), the object's run-time type.
// how: twin
// unit: byte twin of xb 0x001258C0 (AITask_DealerAttractTony::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_DealerAttractTony::vfunc_00 (0x001258C0, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_008245DC[];

class AITask_DealerAttractTony
{
public:
    virtual void* vfunc_00();
};

void* AITask_DealerAttractTony::vfunc_00()
{
    return DAT_008245DC;
}
