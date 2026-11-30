// verify: python portal/verify.py reports/to_submit/pc_0053C4A0.cpp --va 0x0053C4A0 --bin pc --match 'vfunc_05@Cmd_FollowActor@AICommands@@|vfunc_05@Cmd_FollowActor@AICommands@'
// bin: pc
// va: 0x0053C4A0
// unit: byte twin of xb 0x0012E960 (AICommands::Cmd_FollowActor::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// AICommands::Cmd_FollowActor::vfunc_05 (0x0012E960, 63 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00532680(int, int, int, int);
};

extern "C" char DAT_007C89A0[];
extern "C" char DAT_007CC200[];
extern "C" int __cdecl sub_007027CC(int, int, int, int, int);

namespace AICommands {

class Cmd_FollowActor
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual bool vfunc_05(int a1, int a2, int a3);
    char m_pad04[0x4];
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
};

bool Cmd_FollowActor::vfunc_05(int a1, int a2, int a3)
{
    if (sub_007027CC(a3, 0, (int)DAT_007C89A0, (int)DAT_007CC200, 0)) {
        ((Object*)a3)->sub_00532680(m_Field08, m_Field0C, m_Field10, 0);
    }
    return true;
}

}
