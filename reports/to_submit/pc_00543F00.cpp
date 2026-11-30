// verify: python portal/verify.py reports/to_submit/pc_00543F00.cpp --va 0x00543F00 --bin pc --match 'vfunc_06@Mod_Face@AICommandMods@@|vfunc_06@Mod_Face@AICommandMods@'
// bin: pc
// va: 0x00543F00
// unit: byte twin of xb 0x00135790 (AICommandMods::Mod_Face::vfunc_06): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AICommandMods::Mod_Face::vfunc_06 (Proto 0x0011A880), which was matched first;
// its addresses and names were swapped for this function's.
// AICommandMods::Mod_Face::vfunc_06 (Proto 0x00135790, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_005438D0(int);

namespace AICommandMods {

class Mod_Face
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual bool vfunc_06(int a1, int a2, int a3);
};

bool Mod_Face::vfunc_06(int a1, int a2, int a3)
{
    sub_005438D0(a2);
    return true;
}

}
