// verify: python portal/verify.py reports/to_submit/pc_0053BF30.cpp --va 0x0053BF30 --bin pc --match 'vfunc_04@Cmd_CarFleeToDestination@AICommands@@|vfunc_04@Cmd_CarFleeToDestination@AICommands@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0053BF30
// unit: same source as xb 0x0012E420 (AICommands::Cmd_CarFleeToDestination::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AICommands::Cmd_CarFleeToDestination::vfunc_04 (Proto 0x001125B0), which was matched first;
// its addresses and names were swapped for this function's.
// AICommands::Cmd_CarFleeToDestination::vfunc_04 (Proto 0x0012E420, 50 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00575620();
};

extern "C" int __cdecl sub_00542360(int, int);

namespace AICommands {

class Cmd_CarFleeToDestination
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual bool vfunc_04(int a1, int a2);
};

bool Cmd_CarFleeToDestination::vfunc_04(int a1, int a2)
{
    if (((Object*)a2)->sub_00575620() != 1) {
        return true;
    }
    return !*(bool*)(sub_00542360(a2, 1) + 124);
}

}
