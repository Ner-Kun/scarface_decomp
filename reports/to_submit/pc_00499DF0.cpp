// verify: python portal/verify.py reports/to_submit/pc_00499DF0.cpp --va 0x00499DF0 --bin pc --match 'sub_00499DF0'
// bin: pc
// va: 0x00499DF0
// what: Registers 8 script fields (0x73780): GameSet, ProximityRadius, UseLOS, UseDialogCone, SuppressedByCirclePrompt, LOSHeight, Priority, Button.
// how: twin
// unit: byte twin of xb 0x000C4FC0 (xb_000C4FC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007C5630[];
extern "C" char DAT_007C5638[];
extern "C" char DAT_007C5644[];
extern "C" char DAT_007C5650[];
extern "C" char DAT_007C566C[];
extern "C" char DAT_007C567C[];
extern "C" char DAT_007C5684[];
extern "C" char DAT_007C5694[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00499DF0()
{
    sub_00495A00((int)DAT_007C5694, 8, 0, 0, 0x34, 0, 0, 0, 0);   // "GameSet"
    sub_00495A00((int)DAT_007C5684, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "ProximityRadius"
    sub_00495A00((int)DAT_007C567C, 4, 0, 0, 0x46, 0, 0, 0, 0);   // "UseLOS"
    sub_00495A00((int)DAT_007C566C, 4, 0, 0, 0x47, 0, 0, 0, 0);   // "UseDialogCone"
    sub_00495A00((int)DAT_007C5650, 4, 0, 0, 0x48, 0, 0, 0, 0);   // "SuppressedByCirclePrompt"
    sub_00495A00((int)DAT_007C5644, 6, 0, 0, 0x3c, 0, 0, 0, 0);   // "LOSHeight"
    sub_00495A00((int)DAT_007C5638, 2, 0, 0, 0x24, 0, 0, 0, 0);   // "Priority"
    sub_00495A00((int)DAT_007C5630, 8, 0, 0, 0x20, 0, 0, 0, 0);   // "Button"
}
