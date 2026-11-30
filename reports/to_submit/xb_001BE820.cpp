// verify: python portal/verify.py reports/to_submit/xb_001BE820.cpp --va 0x001BE820 --bin xb --match 'sub_001BE820'
// bin: xb
// va: 0x001BE820
// what: Registers 6 script fields (0x73780): text, position, icon, valueDBKey, valueMaxDBKey, textAlpha.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_004372B4[];
extern "C" char DAT_004372C0[];
extern "C" char DAT_004372D0[];
extern "C" char DAT_004372DC[];
extern "C" char DAT_004372E4[];
extern "C" char DAT_004372F0[];
extern "C" unsigned char DAT_0043668C;
extern "C" unsigned char DAT_0043722C;
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_001BE820()
{
    DAT_0043722C = 0x16;
    DAT_0043668C = 0x16;
    sub_00073780((int)DAT_004372F0, 8, 0, 0, 0x78, 0, 0, 0, 0);   // "text"
    sub_00073780((int)DAT_004372E4, 2, 0, 0, 0x80, 0, 0, 0, 0);   // "position"
    sub_00073780((int)DAT_004372DC, 8, 0, 0, 0x7c, 0, 0, 0, 0);   // "icon"
    sub_00073780((int)DAT_004372D0, 2, 0, 0, 0x90, 0, 0, 0, 0);   // "valueDBKey"
    sub_00073780((int)DAT_004372C0, 2, 0, 0, 0x94, 0, 0, 0, 0);   // "valueMaxDBKey"
    sub_00073780((int)DAT_004372B4, 6, 0, 0, 0x98, 0, 0, 0, 0);   // "textAlpha"
}
