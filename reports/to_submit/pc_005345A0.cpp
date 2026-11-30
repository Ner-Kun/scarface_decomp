// verify: python portal/verify.py reports/to_submit/pc_005345A0.cpp --va 0x005345A0 --bin pc --match 'vfunc_00@AITask_ReactToDangerReaction@@|vfunc_00@AITask_ReactToDangerReaction@'
// bin: pc
// va: 0x005345A0
// unit: byte twin of xb 0x001274C0 (AITask_ReactToDangerReaction::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AITask_ReactToDangerReaction::vfunc_00 (Proto 0x0010B9F0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_ReactToDangerReaction::vfunc_00 (Proto 0x001274C0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class AITask_ReactToDangerReaction
{
public:
    virtual void vfunc_00(int a1);
    char m_pad04[0x18];
    bool m_Field1C; // +0x1C
};

void AITask_ReactToDangerReaction::vfunc_00(int a1)
{
    m_Field1C = true;
}
