// verify: python portal/verify.py reports/to_submit/pc_00532EB0.cpp --va 0x00532EB0 --bin pc --match 'vfunc_00@AITask_IdleChatResponse@@|vfunc_00@AITask_IdleChatResponse@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00532EB0
// unit: same source as xb 0x00126040 (AITask_IdleChatResponse::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AITask_IdleChatResponse::vfunc_00 (Proto 0x0010A630), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_IdleChatResponse::vfunc_00 (Proto 0x00126040, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00824A48;

class AITask_IdleChatResponse
{
public:
    virtual bool vfunc_00(int a1);
};

bool AITask_IdleChatResponse::vfunc_00(int a1)
{
    return DAT_00824A48 > 1;
}
