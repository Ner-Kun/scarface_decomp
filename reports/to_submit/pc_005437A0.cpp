// verify: python portal/verify.py reports/to_submit/pc_005437A0.cpp --va 0x005437A0 --bin pc --match 'vfunc_01@Mod_DestroyObject@AICommandMods@@|vfunc_01@Mod_DestroyObject@AICommandMods@'
// bin: pc
// va: 0x005437A0
// unit: byte twin of xb 0x00135010 (AICommandMods::Mod_DestroyObject::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AICommandMods::Mod_DestroyObject::vfunc_01 (Proto 0x00119E10), which was matched first;
// its addresses and names were swapped for this function's.

// AICommandMods::Mod_DestroyObject::vfunc_01 (Proto 0x00135010, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004FB7D0();
    int sub_00574010();
};

namespace AICommandMods {

class Mod_DestroyObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01(int a1, int a2);
    char m_pad04[0xC];
    int m_Field10; // +0x10
};

void Mod_DestroyObject::vfunc_01(int a1, int a2)
{
    int t2;

    t2 = ((Object*)((Object*)a2)->sub_00574010())->sub_004FB7D0();
    if (t2) {
        m_Field10 = *(int*)(t2 + 16);
        return;
    }
    m_Field10 = 0;
}

}
