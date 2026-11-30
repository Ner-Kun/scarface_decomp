// verify: python portal/verify.py reports/to_submit/pc_0061D6A0.cpp --va 0x0061D6A0 --bin pc --match 'sub_0061D6A0'
// bin: pc
// va: 0x0061D6A0
// what: Registers 4 script fields (0x73780): DropOffset, AddedLinearVelocity, AddedAngularVelocity, DropCeilingHeightFeet.
// how: twin
// unit: byte twin of xb 0x00202190 (xb_00202190): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E0A84[];
extern "C" char DAT_007E0A9C[];
extern "C" char DAT_007E0AB4[];
extern "C" char DAT_007E0AC8[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_0061D6A0()
{
    sub_00495A00((int)DAT_007E0AC8, 0x13, 0, 0, 0x20, 0, 0, 0, 0);   // "DropOffset"
    sub_00495A00((int)DAT_007E0AB4, 0x13, 0, 0, 0x2c, 0, 0, 0, 0);   // "AddedLinearVelocity"
    sub_00495A00((int)DAT_007E0A9C, 0x13, 0, 0, 0x38, 0, 0, 0, 0);   // "AddedAngularVelocity"
    sub_00495A00((int)DAT_007E0A84, 6, 0, 0, 0x48, 0, 0, 0, 0);   // "DropCeilingHeightFeet"
}
