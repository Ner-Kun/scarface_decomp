// verify: python portal/verify.py reports/to_submit/pc_00543360.cpp --va 0x00543360 --bin pc --match 'vfunc_01@Mod_UseVehicleExtentsForAccuracy@AICommandMods@@|vfunc_01@Mod_UseVehicleExtentsForAccuracy@AICommandMods@'
// bin: pc
// va: 0x00543360
// what: AI command modifier: saves the character's 'use vehicle extents for accuracy' flag (byte 0x567) and sets it to this modifier's value.
// how: twin
// unit: byte twin of xb 0x00134B80 (AICommandMods::Mod_UseVehicleExtentsForAccuracy::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// AICommandMods::Mod_UseVehicleExtentsForAccuracy::vfunc_01 (0x00134B80, 34 bytes)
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
    virtual void vfunc_01(int a1, int a2);
    char m_pad04[0x4];
    bool m_Field08; // +0x08
    bool m_Field09; // +0x09
};

void Mod_UseVehicleExtentsForAccuracy::vfunc_01(int a1, int a2)
{
    int t1;
    bool t2;

    t1 = ((Object*)a2)->sub_00574010();
    t2 = m_Field08;
    m_Field09 = *(bool*)(t1 + 1383);
    *(bool*)(t1 + 1383) = t2;
}

}
