// verify: python portal/verify.py reports/to_submit/pc_005436C0.cpp --va 0x005436C0 --bin pc --match 'vfunc_01@Mod_CarApplyWeeble@AICommandMods@@|vfunc_01@Mod_CarApplyWeeble@AICommandMods@'
// bin: pc
// va: 0x005436C0
// unit: byte twin of xb 0x00134EE0 (AICommandMods::Mod_CarApplyWeeble::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// AICommandMods::Mod_CarApplyWeeble::vfunc_01 (0x00134EE0, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_005755D0();
    int sub_00636650();
};

namespace AICommandMods {

class Mod_CarApplyWeeble
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01(int a1, int a2);
};

void Mod_CarApplyWeeble::vfunc_01(int a1, int a2)
{
    int t1;

    t1 = ((Object*)a2)->sub_005755D0();
    if (t1) {
        *(bool*)(((Object*)t1)->sub_00636650() + 1536) = true;
    }
}

}
