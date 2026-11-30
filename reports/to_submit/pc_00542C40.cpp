// verify: python portal/verify.py reports/to_submit/pc_00542C40.cpp --va 0x00542C40 --bin pc --match 'vfunc_03@Mod_DefendPosition@AICommandMods@@|vfunc_03@Mod_DefendPosition@AICommandMods@'
// bin: pc
// va: 0x00542C40
// unit: byte twin of xb 0x001345B0 (AICommandMods::Mod_DefendPosition::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AICommandMods::Mod_DefendPosition::vfunc_03 (Proto 0x00119060), which was matched first;
// its addresses and names were swapped for this function's.
// AICommandMods::Mod_DefendPosition::vfunc_03 (Proto 0x001345B0, 27 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004F9D00();
    int sub_00574010();
};

namespace AICommandMods {

class Mod_DefendPosition
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int a1, int a2);
    char m_pad04[0x14];
    bool m_Field18; // +0x18
};

void Mod_DefendPosition::vfunc_03(int a1, int a2)
{
    ((Object*)((Object*)a2)->sub_00574010())->sub_004F9D00();
    m_Field18 = false;
}

}
