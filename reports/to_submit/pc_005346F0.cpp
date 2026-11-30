// verify: python portal/verify.py reports/to_submit/pc_005346F0.cpp --va 0x005346F0 --bin pc --match 'vfunc_02@AITask_ReactToDangerReaction@@|vfunc_02@AITask_ReactToDangerReaction@'
// bin: pc
// va: 0x005346F0
// unit: byte twin of xb 0x00127610 (AITask_ReactToDangerReaction::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AITask_ReactToDangerReaction::vfunc_02 (Proto 0x0010BC20), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_ReactToDangerReaction::vfunc_02 (Proto 0x00127610, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class AITask_ReactToDangerReaction
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual int vfunc_02(int a1);
    char m_pad04[0x4];
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
    int m_Field14; // +0x14
    int m_Field18; // +0x18
};

int AITask_ReactToDangerReaction::vfunc_02(int a1)
{
    *(int*)a1 = m_Field08;
    *(int*)(a1 + 4) = m_Field0C;
    *(int*)(a1 + 8) = m_Field10;
    *(int*)(a1 + 12) = m_Field14;
    *(int*)(a1 + 16) = m_Field18;
    return a1;
}
