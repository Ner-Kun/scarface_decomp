// verify: python portal/verify.py reports/to_submit/pc_00543310.cpp --va 0x00543310 --bin pc --match 'vfunc_05@Mod_UseCoverObject@AICommandMods@@|vfunc_05@Mod_UseCoverObject@AICommandMods@'
// bin: pc
// va: 0x00543310
// unit: byte twin of xb 0x00134B30 (AICommandMods::Mod_UseCoverObject::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// AICommandMods::Mod_UseCoverObject::vfunc_05 (0x00134B30, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004F9D40(int, int);
    int sub_00574010();
};

extern "C" int __cdecl sub_00443A00(int);

namespace AICommandMods {

class Mod_UseCoverObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05(int a1, int a2, int a3);
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

void Mod_UseCoverObject::vfunc_05(int a1, int a2, int a3)
{
    int t1, t3;

    t1 = ((Object*)a2)->sub_00574010();
    t3 = sub_00443A00(m_Field08);
    if (t3) {
        ((Object*)t1)->sub_004F9D40(t3, 1);
    }
}

}
