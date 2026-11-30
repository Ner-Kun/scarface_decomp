// verify: python portal/verify.py reports/to_submit/pc_0053C640.cpp --va 0x0053C640 --bin pc --match 'vfunc_01@Cmd_PlayAnimation@AICommands@@|vfunc_01@Cmd_PlayAnimation@AICommands@'
// bin: pc
// va: 0x0053C640
// unit: byte twin of xb 0x0012EAE0 (AICommands::Cmd_PlayAnimation::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AICommands::Cmd_PlayAnimation::vfunc_01 (Proto 0x00112BE0), which was matched first;
// its addresses and names were swapped for this function's.

// AICommands::Cmd_PlayAnimation::vfunc_01 (Proto 0x0012EAE0, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace AICommands {

class Cmd_PlayAnimation
{
public:
    virtual void vfunc_00();
    virtual unsigned short vfunc_01(int a1, int a2);
    char m_pad04[0x10];
    unsigned short m_Field14; // +0x14
    unsigned short m_Field16; // +0x16
};

unsigned short Cmd_PlayAnimation::vfunc_01(int a1, int a2)
{
    unsigned short t1;

    t1 = m_Field14;
    m_Field16 = m_Field14;
    return t1;
}

}
