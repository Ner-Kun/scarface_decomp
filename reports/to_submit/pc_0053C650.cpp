// verify: python portal/verify.py reports/to_submit/pc_0053C650.cpp --va 0x0053C650 --bin pc --match 'vfunc_04@Cmd_PlayAnimation@AICommands@@|vfunc_04@Cmd_PlayAnimation@AICommands@'
// bin: pc
// va: 0x0053C650
// unit: byte twin of xb 0x0012EAF0 (AICommands::Cmd_PlayAnimation::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AICommands::Cmd_PlayAnimation::vfunc_04 (Proto 0x00112BF0), which was matched first;
// its addresses and names were swapped for this function's.

// AICommands::Cmd_PlayAnimation::vfunc_04 (Proto 0x0012EAF0, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace AICommands {

class Cmd_PlayAnimation
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual int vfunc_04(int a1, int a2);
    char m_pad04[0x12];
    unsigned short m_Field16; // +0x16
};

int Cmd_PlayAnimation::vfunc_04(int a1, int a2)
{
    return !m_Field16;
}

}
