// verify: python portal/verify.py reports/to_submit/pc_005431F0.cpp --va 0x005431F0 --bin pc --match 'vfunc_06@Mod_Stop@AICommandMods@@|vfunc_06@Mod_Stop@AICommandMods@'
// bin: pc
// va: 0x005431F0
// unit: byte twin of xb 0x00134A00 (AICommandMods::Mod_Stop::vfunc_06): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AICommandMods::Mod_Stop::vfunc_06 (Proto 0x001194F0), which was matched first;
// its addresses and names were swapped for this function's.
// AICommandMods::Mod_Stop::vfunc_06 (Proto 0x00134A00, 25 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004FB480();
    int sub_00574010(int, int);
};

namespace AICommandMods {

class Mod_Stop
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

bool Mod_Stop::vfunc_06(int a1, int a2, int a3)
{
    ((Object*)((Object*)a2)->sub_00574010(1, 1))->sub_004FB480();
    return true;
}

}
