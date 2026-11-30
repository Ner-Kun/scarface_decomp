// verify: python portal/verify.py reports/to_submit/xb_001BD490.cpp --va 0x001BD490 --bin xb --match 'HUDIsCreated'
// bin: xb
// va: 0x001BD490
// what: Script command HUDIsCreated: returns bit 0 of the flags byte at +0x58 of the HUD (global 0x48C23C).
// unit: twin of 0x001385B0 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Hud_001BD490
{
    char m_pad00[0x58];
    unsigned char m_Flag0 : 1;   // +0x58
};

extern "C" Hud_001BD490* DAT_0048C23C;

namespace Script {

bool __cdecl HUDIsCreated()
{
    return DAT_0048C23C->m_Flag0;
}

}
