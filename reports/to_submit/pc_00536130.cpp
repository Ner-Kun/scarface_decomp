// verify: python portal/verify.py reports/to_submit/pc_00536130.cpp --va 0x00536130 --bin pc --match 'vfunc_53@AITask_ProvokeResponse@@|vfunc_53@AITask_ProvokeResponse@'
// bin: pc
// va: 0x00536130
// unit: byte twin of xb 0x00128B30 (AITask_ProvokeResponse::vfunc_53): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as CollisionBehaviourTypeGroup::vfunc_00 (0x000123B0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_ProvokeResponse::vfunc_53 (0x00128B30, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0073ECBC[];

class AITask_ProvokeResponse
{
public:
    virtual void* vfunc_53();
};

void* AITask_ProvokeResponse::vfunc_53()
{
    return DAT_0073ECBC;
}
