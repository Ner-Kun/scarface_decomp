// verify: python portal/verify.py reports/to_submit/pc_00511790.cpp --va 0x00511790 --bin pc --match 'vfunc_00@AITask_PedFlee@@|vfunc_00@AITask_PedFlee@'
// bin: pc
// va: 0x00511790
// unit: byte twin of xb 0x00108D50 (AITask_PedFlee::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AITask_PedFlee::vfunc_00 (Proto 0x000F1EB0), which was matched first;
// its addresses and names were swapped for this function's.
// AITask_PedFlee::vfunc_00 (Proto 0x00108D50, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0080AC04;

class AITask_PedFlee
{
public:
    virtual bool vfunc_00();
    char m_pad04[0x70];
    int m_Field74; // +0x74
};

bool AITask_PedFlee::vfunc_00()
{
    return (*(int*)(DAT_0080AC04 + 44) - m_Field74) > 500;
}
