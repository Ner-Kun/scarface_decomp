// verify: python portal/verify.py reports/to_submit/pc_005C0300.cpp --va 0x005C0300 --bin pc --match 'HUD_ToggleHUD' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005C0300
// what: Script command HUD_ToggleHUD: calls 0x1956C0 of the HUD (0x48C23C) with the opposite of its flag (bit 6 at +0x59).
// how: twin
// unit: same source as xb 0x001BD640 (xb_001BD640): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class Class_005A5140
{
public:
    void sub_005A5140(bool value);
    char m_pad00[0x59];
    unsigned char m_Bits59 : 6;   // +0x59
    bool m_Flag6 : 1;
};
extern "C" Class_005A5140* DAT_00827508;

namespace Script {

void __cdecl HUD_ToggleHUD(void* object, int argc, const char** argv)
{
    DAT_00827508->sub_005A5140(!DAT_00827508->m_Flag6);
}

}
