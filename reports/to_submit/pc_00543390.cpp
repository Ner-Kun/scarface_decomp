// verify: python portal/verify.py reports/to_submit/pc_00543390.cpp --va 0x00543390 --bin pc --match 'vfunc_03@Mod_UseVehicleExtentsForAccuracy@AICommandMods@@|vfunc_03@Mod_UseVehicleExtentsForAccuracy@AICommandMods@'
// bin: pc
// va: 0x00543390
// unit: byte twin of xb 0x00134BB0 (AICommandMods::Mod_UseVehicleExtentsForAccuracy::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// AICommandMods::Mod_UseVehicleExtentsForAccuracy::vfunc_03 (0x00134BB0, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00574010();
};

namespace AICommandMods {

class Mod_UseVehicleExtentsForAccuracy
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int a1, int a2);
    char m_pad04[0x5];
    bool m_Field09; // +0x09
};

void Mod_UseVehicleExtentsForAccuracy::vfunc_03(int a1, int a2)
{
    *(bool*)(((Object*)a2)->sub_00574010() + 1383) = m_Field09;
}

}
