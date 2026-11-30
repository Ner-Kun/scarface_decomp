// verify: python portal/verify.py reports/to_submit/xb_001BD610.cpp --va 0x001BD610 --bin xb --match 'IsModalActive'
// bin: xb
// va: 0x001BD610
// what: Script command IsModalActive: 1 when either of the one-bit flags 6 and 7 in the byte at +0x58 of the HUD (global 0x48C23C) is set, otherwise 0.
// unit: twin of 0x0009CB60 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

struct Hud_001BD610
{
    char m_pad00[0x58];
    unsigned char m_Flags0 : 6;  // +0x58
    unsigned char m_Flag6 : 1;
    unsigned char m_Flag7 : 1;
};

extern "C" Hud_001BD610* DAT_0048C23C;

namespace Script {

int __cdecl IsModalActive()
{
    if (DAT_0048C23C->m_Flag6 || DAT_0048C23C->m_Flag7) {
        return 1;
    }
    return 0;
}

}
