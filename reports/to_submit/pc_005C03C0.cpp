// verify: python portal/verify.py reports/to_submit/pc_005C03C0.cpp --va 0x005C03C0 --bin pc --match 'HUD_SetNextToActivate' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005C03C0
// what: Script command HUD_SetNextToActivate: looks its text argument up (0x195650 of the HUD at 0x48C23C), stores it at +0x50 and clears bit 1 of +0x5A.
// how: twin
// unit: same source as xb 0x001BD700 (xb_001BD700): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_005A50D0
{
public:
    int sub_005A50D0(const char* name);
    char m_pad00[0x50];
    int m_Field50;               // +0x50
    char m_pad54[0x06];
    unsigned char m_Flag0 : 1;   // +0x5A
    unsigned char m_Flag1 : 1;
};

extern "C" Class_005A50D0* DAT_00827508;

namespace Script {

void __cdecl HUD_SetNextToActivate(int a1, int argc, const char** argv)
{
    Class_005A50D0* hud = DAT_00827508;
    hud->m_Field50 = hud->sub_005A50D0(argv[1]);
    hud->m_Flag1 = 0;
}

}
