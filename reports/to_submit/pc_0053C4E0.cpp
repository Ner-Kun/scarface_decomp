// verify: python portal/verify.py reports/to_submit/pc_0053C4E0.cpp --va 0x0053C4E0 --bin pc --match 'vfunc_07@Cmd_FollowActor@AICommands@@|vfunc_07@Cmd_FollowActor@AICommands@'
// bin: pc
// va: 0x0053C4E0
// unit: byte twin of xb 0x0012E9A0 (AICommands::Cmd_FollowActor::vfunc_07): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AICommands::Cmd_FollowActor::vfunc_07 (Proto 0x00112AF0), which was matched first;
// its addresses and names were swapped for this function's.

// AICommands::Cmd_FollowActor::vfunc_07 (Proto 0x0012E9A0, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_00443A00(int);

namespace AICommands {

class Cmd_FollowActor
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual int vfunc_07(int a1, int a2, int a3);
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

int Cmd_FollowActor::vfunc_07(int a1, int a2, int a3)
{
    return sub_00443A00(m_Field08) != 0;
}

}
