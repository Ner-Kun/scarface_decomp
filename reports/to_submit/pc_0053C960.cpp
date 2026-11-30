// verify: python portal/verify.py reports/to_submit/pc_0053C960.cpp --va 0x0053C960 --bin pc --match 'vfunc_07@Cmd_Engage@AICommands@@|vfunc_07@Cmd_Engage@AICommands@'
// bin: pc
// va: 0x0053C960
// unit: byte twin of xb 0x0012EE00 (AICommands::Cmd_Engage::vfunc_07): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AICommands::Cmd_Engage::vfunc_07 (Proto 0x00112F50), which was matched first;
// its addresses and names were swapped for this function's.
// AICommands::Cmd_Engage::vfunc_07 (Proto 0x0012EE00, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_0053C020(int, int);

namespace AICommands {

class Cmd_Engage
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual bool vfunc_07(int a1, int a2, int a3);
};

bool Cmd_Engage::vfunc_07(int a1, int a2, int a3)
{
    sub_0053C020(a2, 1);
    return true;
}

}
