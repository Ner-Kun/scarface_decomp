// verify: python portal/verify.py reports/to_submit/pc_005431B0.cpp --va 0x005431B0 --bin pc --match 'vfunc_03@Mod_StayInVehicle@AICommandMods@@|vfunc_03@Mod_StayInVehicle@AICommandMods@'
// bin: pc
// va: 0x005431B0
// unit: byte twin of xb 0x001349C0 (AICommandMods::Mod_StayInVehicle::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// AICommandMods::Mod_StayInVehicle::vfunc_03 (0x001349C0, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace AICommandMods {

class Mod_StayInVehicle
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03(int a1, int a2);
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

int Mod_StayInVehicle::vfunc_03(int a1, int a2)
{
    int t1;

    t1 = m_Field08;
    *(int*)(a2 + 412) = m_Field08;
    return t1;
}

}
