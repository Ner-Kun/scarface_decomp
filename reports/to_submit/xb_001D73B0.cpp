// verify: python portal/verify.py reports/to_submit/xb_001D73B0.cpp --va 0x001D73B0 --bin xb --match 'sub_001D73B0'
// bin: xb
// va: 0x001D73B0
// what: Registers 14 script fields (0x73780): Editable, Title, TrackIndex0, TrackIndex1, TrackIndex2, TrackIndex3, TrackIndex4, TrackIndex5, TrackIndex6, ... .
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_0043BA64[];
extern "C" char DAT_0043BA74[];
extern "C" char DAT_0043BA84[];
extern "C" char DAT_0043BA90[];
extern "C" char DAT_0043BA9C[];
extern "C" char DAT_0043BAA8[];
extern "C" char DAT_0043BAB4[];
extern "C" char DAT_0043BAC0[];
extern "C" char DAT_0043BACC[];
extern "C" char DAT_0043BAD8[];
extern "C" char DAT_0043BAE4[];
extern "C" char DAT_0043BAF0[];
extern "C" char DAT_0043BAFC[];
extern "C" char DAT_0043BB04[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_001D73B0()
{
    sub_00073780((int)DAT_0043BB04, 4, 0, 0, 0x3c, 0, 0, 0, 0);   // "Editable"
    sub_00073780((int)DAT_0043BAFC, 8, 0, 0, 0x40, 0, 0, 0, 0);   // "Title"
    sub_00073780((int)DAT_0043BAF0, 1, 0, 0, 0x24, 0, 0, 0, 0);   // "TrackIndex0"
    sub_00073780((int)DAT_0043BAE4, 1, 0, 0, 0x26, 0, 0, 0, 0);   // "TrackIndex1"
    sub_00073780((int)DAT_0043BAD8, 1, 0, 0, 0x28, 0, 0, 0, 0);   // "TrackIndex2"
    sub_00073780((int)DAT_0043BACC, 1, 0, 0, 0x2a, 0, 0, 0, 0);   // "TrackIndex3"
    sub_00073780((int)DAT_0043BAC0, 1, 0, 0, 0x2c, 0, 0, 0, 0);   // "TrackIndex4"
    sub_00073780((int)DAT_0043BAB4, 1, 0, 0, 0x2e, 0, 0, 0, 0);   // "TrackIndex5"
    sub_00073780((int)DAT_0043BAA8, 1, 0, 0, 0x30, 0, 0, 0, 0);   // "TrackIndex6"
    sub_00073780((int)DAT_0043BA9C, 1, 0, 0, 0x32, 0, 0, 0, 0);   // "TrackIndex7"
    sub_00073780((int)DAT_0043BA90, 1, 0, 0, 0x34, 0, 0, 0, 0);   // "TrackIndex8"
    sub_00073780((int)DAT_0043BA84, 1, 0, 0, 0x36, 0, 0, 0, 0);   // "TrackIndex9"
    sub_00073780((int)DAT_0043BA74, 1, 0, 0, 0x38, 0, 0, 0, 0);   // "TrackIndex10"
    sub_00073780((int)DAT_0043BA64, 1, 0, 0, 0x3a, 0, 0, 0, 0);   // "TrackIndex11"
}
