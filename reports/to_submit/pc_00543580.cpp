// verify: python portal/verify.py reports/to_submit/pc_00543580.cpp --va 0x00543580 --bin pc --match 'vfunc_01@Mod_VehicleShootingAggression@AICommandMods@@|vfunc_01@Mod_VehicleShootingAggression@AICommandMods@'
// bin: pc
// va: 0x00543580
// unit: byte twin of xb 0x00134DC0 (AICommandMods::Mod_VehicleShootingAggression::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AICommandMods::Mod_VehicleShootingAggression::vfunc_01 (Proto 0x001198B0), which was matched first;
// its addresses and names were swapped for this function's.
// AICommandMods::Mod_VehicleShootingAggression::vfunc_01 (Proto 0x00134DC0, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00574010();
};

namespace AICommandMods {

class Mod_VehicleShootingAggression
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01(int a1, int a2);
    char m_pad04[0xC];
    int m_Field10; // +0x10
};

int Mod_VehicleShootingAggression::vfunc_01(int a1, int a2)
{
    int t1, t2;

    t1 = ((Object*)a2)->sub_00574010();
    t2 = *(int*)(t1 + 76);
    m_Field10 = *(int*)(t1 + 76);
    return t2;
}

}
