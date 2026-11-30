// verify: python portal/verify.py reports/to_submit/pc_0056F450.cpp --va 0x0056F450 --bin pc --match 'sub_0056F450' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0056F450
// unit: same source as xb 0x00160FF0 (sub_00160FF0): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0056F450 (0x00160FF0, 49 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00572150();
};

extern "C" char DAT_00747AC8[];
extern "C" int DAT_00825A78;
extern "C" void __cdecl sub_00492520(int, int, int);

class Class_0056F450
{
public:
    void sub_0056F450();
    char m_pad00[0x30];
    int m_Field30; // +0x30
};

void Class_0056F450::sub_0056F450()
{
    int r_esi;

    m_Field30 = 0;
    r_esi = DAT_00825A78;
    if (*(int*)(r_esi + 428)) {
        ((Object*)r_esi)->sub_00572150();
    }
    sub_00492520(r_esi, 1, (int)DAT_00747AC8);
}
