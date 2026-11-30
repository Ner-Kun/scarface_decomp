// verify: python portal/verify.py reports/to_submit/xb_001BD640.cpp --va 0x001BD640 --bin xb --match 'HUD_ToggleHUD'
// bin: xb
// va: 0x001BD640
// what: Script command HUD_ToggleHUD: calls 0x1956C0 of the HUD (0x48C23C) with the opposite of its flag (bit 6 at +0x59).
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

class Class_001956C0
{
public:
    void sub_001956C0(bool value);
    char m_pad00[0x59];
    unsigned char m_Bits59 : 6;   // +0x59
    bool m_Flag6 : 1;
};
extern "C" Class_001956C0* DAT_0048C23C;

namespace Script {

void __cdecl HUD_ToggleHUD(void* object, int argc, const char** argv)
{
    DAT_0048C23C->sub_001956C0(!DAT_0048C23C->m_Flag6);
}

}
