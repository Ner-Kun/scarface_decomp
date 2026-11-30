// verify: python portal/verify.py reports/to_submit/pc_00542AF0.cpp --va 0x00542AF0 --bin pc --match 'vfunc_01@Mod_CanUse50Cal@AICommandMods@@|vfunc_01@Mod_CanUse50Cal@AICommandMods@'
// bin: pc
// va: 0x00542AF0
// unit: byte twin of xb 0x001344A0 (AICommandMods::Mod_CanUse50Cal::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// AICommandMods::Mod_CanUse50Cal::vfunc_01 (0x001344A0, 32 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00574010();
};

namespace AICommandMods {

class Mod_CanUse50Cal
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01(int a1, int a2);
    char m_pad04[0x4];
    bool m_Field08; // +0x08
};

void Mod_CanUse50Cal::vfunc_01(int a1, int a2)
{
    int t1;

    t1 = ((Object*)a2)->sub_00574010();
    m_Field08 = *(bool*)(t1 + 1345);
    *(bool*)(t1 + 1345) = true;
}

}
