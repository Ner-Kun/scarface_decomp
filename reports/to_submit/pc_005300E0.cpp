// verify: python portal/verify.py reports/to_submit/pc_005300E0.cpp --va 0x005300E0 --bin pc --match 'vfunc_00@AITask_CopChallenge@@|vfunc_00@AITask_CopChallenge@'
// bin: pc
// va: 0x005300E0
// unit: byte twin of xb 0x00123760 (AITask_CopChallenge::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AITask_CopChallenge::vfunc_00 (Proto 0x00108090), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_CopChallenge::vfunc_00 (Proto 0x00123760, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class AITask_CopChallenge
{
public:
    virtual bool vfunc_00();
    char m_pad04[0x73];
    bool m_Field77; // +0x77
};

bool AITask_CopChallenge::vfunc_00()
{
    return m_Field77;
}
