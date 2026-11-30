// verify: python portal/verify.py reports/to_submit/pc_0053C130.cpp --va 0x0053C130 --bin pc --match 'vfunc_05@Cmd_EnterVehicle@AICommands@@|vfunc_05@Cmd_EnterVehicle@AICommands@'
// bin: pc
// va: 0x0053C130
// unit: byte twin of xb 0x0012E630 (AICommands::Cmd_EnterVehicle::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// AICommands::Cmd_EnterVehicle::vfunc_05 (0x0012E630, 65 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00516350(int);
    void sub_00516480(int);
};

extern "C" char DAT_007C89A0[];
extern "C" char DAT_007C9390[];
extern "C" int __cdecl sub_007027CC(int, int, int, int, int);

namespace AICommands {

class Cmd_EnterVehicle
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
    char m_Field0C; // +0x0C
};

bool Cmd_EnterVehicle::vfunc_05(int a1, int a2, int a3)
{
    if (sub_007027CC(a3, 0, (int)DAT_007C89A0, (int)DAT_007C9390, 0)) {
        ((Object*)a3)->sub_00516480(m_Field08);
        ((Object*)a3)->sub_00516350(m_Field0C);
    }
    return true;
}

}
