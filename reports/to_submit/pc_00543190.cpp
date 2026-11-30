// verify: python portal/verify.py reports/to_submit/pc_00543190.cpp --va 0x00543190 --bin pc --match 'vfunc_01@Mod_StayInVehicle@AICommandMods@@|vfunc_01@Mod_StayInVehicle@AICommandMods@'
// bin: pc
// va: 0x00543190
// unit: byte twin of xb 0x001349A0 (AICommandMods::Mod_StayInVehicle::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// AICommandMods::Mod_StayInVehicle::vfunc_01 (0x001349A0, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace AICommandMods {

class Mod_StayInVehicle
{
public:
    virtual void vfunc_00();
    virtual int vfunc_01(int a1, int a2);
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

int Mod_StayInVehicle::vfunc_01(int a1, int a2)
{
    m_Field08 = *(int*)(a2 + 412);
    *(int*)(a2 + 412) = 4;
    return a2;
}

}
