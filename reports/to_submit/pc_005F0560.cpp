// verify: python portal/verify.py reports/to_submit/pc_005F0560.cpp --va 0x005F0560 --bin pc --match 'sub_005F0560'
// bin: pc
// va: 0x005F0560
// what: Registers 14 script fields (0x73780): Editable, Title, TrackIndex0, TrackIndex1, TrackIndex2, TrackIndex3, TrackIndex4, TrackIndex5, TrackIndex6, ... .
// how: twin
// unit: byte twin of xb 0x001D73B0 (xb_001D73B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007DAF80[];
extern "C" char DAT_007DAF90[];
extern "C" char DAT_007DAFA0[];
extern "C" char DAT_007DAFAC[];
extern "C" char DAT_007DAFB8[];
extern "C" char DAT_007DAFC4[];
extern "C" char DAT_007DAFD0[];
extern "C" char DAT_007DAFDC[];
extern "C" char DAT_007DAFE8[];
extern "C" char DAT_007DAFF4[];
extern "C" char DAT_007DB000[];
extern "C" char DAT_007DB00C[];
extern "C" char DAT_007DB018[];
extern "C" char DAT_007DB020[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_005F0560()
{
    sub_00495A00((int)DAT_007DB020, 4, 0, 0, 0x3c, 0, 0, 0, 0);   // "Editable"
    sub_00495A00((int)DAT_007DB018, 8, 0, 0, 0x40, 0, 0, 0, 0);   // "Title"
    sub_00495A00((int)DAT_007DB00C, 1, 0, 0, 0x24, 0, 0, 0, 0);   // "TrackIndex0"
    sub_00495A00((int)DAT_007DB000, 1, 0, 0, 0x26, 0, 0, 0, 0);   // "TrackIndex1"
    sub_00495A00((int)DAT_007DAFF4, 1, 0, 0, 0x28, 0, 0, 0, 0);   // "TrackIndex2"
    sub_00495A00((int)DAT_007DAFE8, 1, 0, 0, 0x2a, 0, 0, 0, 0);   // "TrackIndex3"
    sub_00495A00((int)DAT_007DAFDC, 1, 0, 0, 0x2c, 0, 0, 0, 0);   // "TrackIndex4"
    sub_00495A00((int)DAT_007DAFD0, 1, 0, 0, 0x2e, 0, 0, 0, 0);   // "TrackIndex5"
    sub_00495A00((int)DAT_007DAFC4, 1, 0, 0, 0x30, 0, 0, 0, 0);   // "TrackIndex6"
    sub_00495A00((int)DAT_007DAFB8, 1, 0, 0, 0x32, 0, 0, 0, 0);   // "TrackIndex7"
    sub_00495A00((int)DAT_007DAFAC, 1, 0, 0, 0x34, 0, 0, 0, 0);   // "TrackIndex8"
    sub_00495A00((int)DAT_007DAFA0, 1, 0, 0, 0x36, 0, 0, 0, 0);   // "TrackIndex9"
    sub_00495A00((int)DAT_007DAF90, 1, 0, 0, 0x38, 0, 0, 0, 0);   // "TrackIndex10"
    sub_00495A00((int)DAT_007DAF80, 1, 0, 0, 0x3a, 0, 0, 0, 0);   // "TrackIndex11"
}
