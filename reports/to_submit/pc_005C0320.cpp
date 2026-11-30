// verify: python portal/verify.py reports/to_submit/pc_005C0320.cpp --va 0x005C0320 --bin pc --match 'HUD_IsForcedDisabled'
// bin: pc
// va: 0x005C0320
// what: Script command HUD::IsForcedDisabled: returns bit 6 of the flags byte at +0x59 of the object the global 0x48C23C points to.
// how: twin
// unit: same source as xb 0x001BD660 (xb_001BD660): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

struct Class_005C0320
{
    char m_pad00[0x59];
    unsigned char m_Flag0 : 1;   // +0x59
    unsigned char m_Flag1 : 1;
    unsigned char m_Flag2 : 1;
    unsigned char m_Flag3 : 1;
    unsigned char m_Flag4 : 1;
    unsigned char m_Flag5 : 1;
    unsigned char m_Flag6 : 1;
};

extern "C" Class_005C0320* DAT_00827508;

namespace Script {

bool __cdecl HUD_IsForcedDisabled()
{
    return DAT_00827508->m_Flag6;
}

}
