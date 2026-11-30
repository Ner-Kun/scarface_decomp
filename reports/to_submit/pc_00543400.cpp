// verify: python portal/verify.py reports/to_submit/pc_00543400.cpp --va 0x00543400 --bin pc --match 'vfunc_01@Mod_VehicleCollisionStun@AICommandMods@@|vfunc_01@Mod_VehicleCollisionStun@AICommandMods@'
// bin: pc
// va: 0x00543400
// unit: byte twin of xb 0x00134C40 (AICommandMods::Mod_VehicleCollisionStun::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AICommandMods::Mod_VehicleCollisionStun::vfunc_01 (Proto 0x001196E0), which was matched first;
// its addresses and names were swapped for this function's.
// AICommandMods::Mod_VehicleCollisionStun::vfunc_01 (Proto 0x00134C40, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005423D0(int, int, int);

namespace AICommandMods {

class Mod_VehicleCollisionStun
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01(int a1, int a2);
    char m_pad04[0x4];
    int m_Field08; // +0x08
    int m_Field0C; // +0x0C
};

void Mod_VehicleCollisionStun::vfunc_01(int a1, int a2)
{
    sub_005423D0(a2, m_Field08, m_Field0C);
}

}
