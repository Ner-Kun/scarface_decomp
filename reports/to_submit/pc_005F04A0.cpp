// verify: python portal/verify.py reports/to_submit/pc_005F04A0.cpp --va 0x005F04A0 --bin pc --match 'sub_005F04A0'
// bin: pc
// va: 0x005F04A0
// what: Registers 5 script fields (0x73780): WasPlayed, IsUnlocked, UnlockList, Title, LayerName.
// how: twin
// unit: byte twin of xb 0x001D72F0 (xb_001D72F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007DAF48[];
extern "C" char DAT_007DAF54[];
extern "C" char DAT_007DAF5C[];
extern "C" char DAT_007DAF68[];
extern "C" char DAT_007DAF74[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_005F04A0()
{
    sub_00495A00((int)DAT_007DAF74, 4, 0, 0, 0x20, 0, 0, 0, 0);   // "WasPlayed"
    sub_00495A00((int)DAT_007DAF68, 4, 0, 0, 0x21, 0, 0, 0, 0);   // "IsUnlocked"
    sub_00495A00((int)DAT_007DAF5C, 1, 0, 0, 0x22, 0, 0, 0, 0);   // "UnlockList"
    sub_00495A00((int)DAT_007DAF54, 8, 0, 0, 0x24, 0, 0, 0, 0);   // "Title"
    sub_00495A00((int)DAT_007DAF48, 8, 0, 0, 0x28, 0, 0, 0, 0);   // "LayerName"
}
