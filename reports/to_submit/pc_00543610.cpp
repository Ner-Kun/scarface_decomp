// verify: python portal/verify.py reports/to_submit/pc_00543610.cpp --va 0x00543610 --bin pc --match 'vfunc_03@Mod_VehicleShootingAggression@AICommandMods@@|vfunc_03@Mod_VehicleShootingAggression@AICommandMods@'
// bin: pc
// va: 0x00543610
// unit: byte twin of xb 0x00134E50 (AICommandMods::Mod_VehicleShootingAggression::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AICommandMods::Mod_VehicleShootingAggression::vfunc_03 (Proto 0x001198D0), which was matched first;
// its addresses and names were swapped for this function's.
// AICommandMods::Mod_VehicleShootingAggression::vfunc_03 (Proto 0x00134E50, 22 bytes)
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
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int a1, int a2);
    char m_pad04[0xC];
    int m_Field10; // +0x10
};

void Mod_VehicleShootingAggression::vfunc_03(int a1, int a2)
{
    *(int*)(((Object*)a2)->sub_00574010() + 76) = m_Field10;
}

}
