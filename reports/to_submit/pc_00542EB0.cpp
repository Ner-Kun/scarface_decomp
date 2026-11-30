// verify: python portal/verify.py reports/to_submit/pc_00542EB0.cpp --va 0x00542EB0 --bin pc --match 'vfunc_03@Mod_GroupAttack@AICommandMods@@|vfunc_03@Mod_GroupAttack@AICommandMods@'
// bin: pc
// va: 0x00542EB0
// unit: byte twin of xb 0x00134770 (AICommandMods::Mod_GroupAttack::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AICommandMods::Mod_GroupAttack::vfunc_03 (Proto 0x00119250), which was matched first;
// its addresses and names were swapped for this function's.
// AICommandMods::Mod_GroupAttack::vfunc_03 (Proto 0x00134770, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00574010();
};

namespace AICommandMods {

class Mod_GroupAttack
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int a1, int a2);
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
};

void Mod_GroupAttack::vfunc_03(int a1, int a2)
{
    *(int*)(((Object*)a2)->sub_00574010() + 100) = m_Field0C;
}

}
