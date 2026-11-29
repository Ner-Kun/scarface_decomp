// verify: python portal/verify.py reports/to_submit/xb_001BD660.cpp --va 0x001BD660 --bin xb --match 'HUD_IsForcedDisabled'
// bin: xb
// va: 0x001BD660
// what: Script command HUD::IsForcedDisabled: returns bit 6 of the flags byte at +0x59 of the object the global 0x48C23C points to.
// unit: twin of 0x001D2870 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Class_001BD660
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

extern "C" Class_001BD660* DAT_0048C23C;

namespace Script {

bool __cdecl HUD_IsForcedDisabled()
{
    return DAT_0048C23C->m_Flag6;
}

}
