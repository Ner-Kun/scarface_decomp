// verify: python portal/verify.py reports/to_submit/pc_0053C100.cpp --va 0x0053C100 --bin pc --match 'vfunc_04@Cmd_EnterVehicle@AICommands@@|vfunc_04@Cmd_EnterVehicle@AICommands@'
// bin: pc
// va: 0x0053C100
// what: Enter-vehicle command check: true only when the character has a vehicle to enter and its state at +0x2E8 allows it.
// how: twin
// unit: byte twin of xb 0x0012E600 (AICommands::Cmd_EnterVehicle::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// AICommands::Cmd_EnterVehicle::vfunc_04 (0x0012E600, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_005755D0();
    bool sub_00580920();
};

namespace AICommands {

class Cmd_EnterVehicle
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual int vfunc_04(int a1, int a2);
};

int Cmd_EnterVehicle::vfunc_04(int a1, int a2)
{
    if (((Object*)a2)->sub_005755D0()) {
        if (!((Object*)a2 + 744)->sub_00580920()) goto L_28;
        return 1;
    }
L_28:
    return 0;
}

}
