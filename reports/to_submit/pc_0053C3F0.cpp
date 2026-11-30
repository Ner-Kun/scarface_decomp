// verify: python portal/verify.py reports/to_submit/pc_0053C3F0.cpp --va 0x0053C3F0 --bin pc --match 'vfunc_03@Cmd_FollowPath@AICommands@@|vfunc_03@Cmd_FollowPath@AICommands@'
// bin: pc
// va: 0x0053C3F0
// unit: byte twin of xb 0x0012E8B0 (AICommands::Cmd_FollowPath::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// AICommands::Cmd_FollowPath::vfunc_03 (0x0012E8B0, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00574010();
};

namespace AICommands {

class Cmd_FollowPath
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int a1, int a2);
    char m_pad04[0x15];
    bool m_Field19; // +0x19
};

void Cmd_FollowPath::vfunc_03(int a1, int a2)
{
    *(bool*)(((Object*)a2)->sub_00574010() + 1355) = m_Field19;
}

}
