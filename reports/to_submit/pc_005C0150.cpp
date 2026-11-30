// verify: python portal/verify.py reports/to_submit/pc_005C0150.cpp --va 0x005C0150 --bin pc --match 'HUDIsCreated'
// bin: pc
// va: 0x005C0150
// what: Script command HUDIsCreated: returns bit 0 of the flags byte at +0x58 of the HUD (global 0x48C23C).
// how: twin
// unit: same source as xb 0x001BD490 (xb_001BD490): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Hud_005C0150
{
    char m_pad00[0x58];
    unsigned char m_Flag0 : 1;   // +0x58
};

extern "C" Hud_005C0150* DAT_00827508;

namespace Script {

bool __cdecl HUDIsCreated()
{
    return DAT_00827508->m_Flag0;
}

}
