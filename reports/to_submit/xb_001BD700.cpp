// verify: python portal/verify.py reports/to_submit/xb_001BD700.cpp --va 0x001BD700 --bin xb --match 'HUD_SetNextToActivate'
// bin: xb
// va: 0x001BD700
// what: Script command HUD_SetNextToActivate: looks its text argument up (0x195650 of the HUD at 0x48C23C), stores it at +0x50 and clears bit 1 of +0x5A.
// unit: twin of 0x0011E510 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_00195650
{
public:
    int sub_00195650(const char* name);
    char m_pad00[0x50];
    int m_Field50;               // +0x50
    char m_pad54[0x06];
    unsigned char m_Flag0 : 1;   // +0x5A
    unsigned char m_Flag1 : 1;
};

extern "C" Class_00195650* DAT_0048C23C;

namespace Script {

void __cdecl HUD_SetNextToActivate(int a1, int argc, const char** argv)
{
    Class_00195650* hud = DAT_0048C23C;
    hud->m_Field50 = hud->sub_00195650(argv[1]);
    hud->m_Flag1 = 0;
}

}
