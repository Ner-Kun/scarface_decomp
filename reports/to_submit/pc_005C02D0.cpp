// verify: python portal/verify.py reports/to_submit/pc_005C02D0.cpp --va 0x005C02D0 --bin pc --match 'IsModalActive'
// bin: pc
// va: 0x005C02D0
// what: Script command IsModalActive: 1 when either of the one-bit flags 6 and 7 in the byte at +0x58 of the HUD (global 0x48C23C) is set, otherwise 0.
// how: twin
// unit: same source as xb 0x001BD610 (xb_001BD610): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Hud_005C02D0
{
    char m_pad00[0x58];
    unsigned char m_Flags0 : 6;  // +0x58
    unsigned char m_Flag6 : 1;
    unsigned char m_Flag7 : 1;
};

extern "C" Hud_005C02D0* DAT_00827508;

namespace Script {

int __cdecl IsModalActive()
{
    if (DAT_00827508->m_Flag6 || DAT_00827508->m_Flag7) {
        return 1;
    }
    return 0;
}

}
