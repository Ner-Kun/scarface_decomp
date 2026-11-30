// verify: python portal/verify.py reports/to_submit/pc_005EFD70.cpp --va 0x005EFD70 --bin pc --match 'sub_005EFD70'
// bin: pc
// va: 0x005EFD70
// what: Registers 4 script fields (0x73780): SoundName, PoiName, DayTrack, NightTrack.
// how: twin
// unit: byte twin of xb 0x001D6E30 (xb_001D6E30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007DAB44[];
extern "C" char DAT_007DAB50[];
extern "C" char DAT_007DAB5C[];
extern "C" char DAT_007DAB64[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_005EFD70()
{
    sub_00495A00((int)DAT_007DAB64, 8, 0, 0, 0x24, 0, 0, 0, 0);   // "SoundName"
    sub_00495A00((int)DAT_007DAB5C, 8, 0, 0, 0x28, 0, 0, 0, 0);   // "PoiName"
    sub_00495A00((int)DAT_007DAB50, 8, 0, 0, 0x2c, 0, 0, 0, 0);   // "DayTrack"
    sub_00495A00((int)DAT_007DAB44, 8, 0, 0, 0x30, 0, 0, 0, 0);   // "NightTrack"
}
