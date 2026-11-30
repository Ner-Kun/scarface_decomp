// verify: python portal/verify.py reports/to_submit/xb_001D71C0.cpp --va 0x001D71C0 --bin xb --match 'sub_001D71C0'
// bin: xb
// va: 0x001D71C0
// what: Registers 6 script fields (0x73780): PoiType, MaxDistance, ProvokeCount, CharmCount, ProvokeName, CharmName; 1 table set up once.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char sub_001D7160[];
extern "C" char DAT_0039D520[];
extern "C" char DAT_0043B6F4[];
extern "C" char DAT_0043B700[];
extern "C" char DAT_0043B70C[];
extern "C" char DAT_0043B718[];
extern "C" char DAT_0043B728[];
extern "C" char DAT_0043B734[];
extern "C" char DAT_0043B73C[];
extern "C" char DAT_0043B764[];
extern "C" char DAT_0043B778[];
extern "C" int DAT_0048F25C;
extern "C" int DAT_0048F260;
extern "C" int DAT_0048F264;
extern "C" void __cdecl sub_00179320(int, int, int, int, int, int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

// The once-only blocks are how a static local with a constructor reads (a guard bit, then the object's
// members): written with address names so that every address is checked.
void __cdecl sub_001D71C0()
{
    sub_00179320((int)DAT_0043B764, (int)DAT_0043B778, (int)DAT_0039D520, (int)sub_001D7160, 3, 3, (int)DAT_0039D520);
    if (!(1 & DAT_0048F264)) {
        DAT_0048F264 |= 1;
        DAT_0048F25C = 5;
        DAT_0048F260 = (int)DAT_0043B73C;
    }
    sub_00073780((int)DAT_0043B734, 9, 0, 0, 0x24, (int)&DAT_0048F25C, 0, 0, 0);   // "PoiType"
    sub_00073780((int)DAT_0043B728, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "MaxDistance"
    sub_00073780((int)DAT_0043B718, 2, 0, 0, 0x2c, 0, 0, 0, 0);   // "ProvokeCount"
    sub_00073780((int)DAT_0043B70C, 2, 0, 0, 0x30, 0, 0, 0, 0);   // "CharmCount"
    sub_00073780((int)DAT_0043B700, 8, 0, 0, 0x34, 0, 0, 0, 0);   // "ProvokeName"
    sub_00073780((int)DAT_0043B6F4, 8, 0, 0, 0x38, 0, 0, 0, 0);   // "CharmName"
}
