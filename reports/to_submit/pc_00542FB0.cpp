// verify: python portal/verify.py reports/to_submit/pc_00542FB0.cpp --va 0x00542FB0 --bin pc --match 'vfunc_01@Mod_NextCommand@AICommandMods@@|vfunc_01@Mod_NextCommand@AICommandMods@'
// bin: pc
// va: 0x00542FB0
// unit: byte twin of xb 0x00134870 (AICommandMods::Mod_NextCommand::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AICommandMods::Mod_NextCommand::vfunc_01 (Proto 0x001193A0), which was matched first;
// its addresses and names were swapped for this function's.
// AICommandMods::Mod_NextCommand::vfunc_01 (Proto 0x00134870, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00541520(int);
};

namespace AICommandMods {

class Mod_NextCommand
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01(int a1, int a2);
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

void Mod_NextCommand::vfunc_01(int a1, int a2)
{
    ((Object*)a1)->sub_00541520(m_Field08);
}

}
