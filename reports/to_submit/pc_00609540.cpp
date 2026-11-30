// verify: python portal/verify.py reports/to_submit/pc_00609540.cpp --va 0x00609540 --bin pc --match 'sub_00609540'
// bin: pc
// va: 0x00609540
// what: Registers 2 script fields (0x73780): npcMountable, RotationArcDegrees.
// how: twin
// unit: byte twin of xb 0x001EEAF0 (xb_001EEAF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char sub_00609500[];
extern "C" char DAT_0082C650[];
extern "C" char DAT_007DD95C[];
extern "C" char DAT_007DD970[];
extern "C" int DAT_0082C82C;
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00609540()
{
    DAT_0082C82C = (int)DAT_0082C650;
    sub_00495A00((int)DAT_007DD970, 4, 0, 0, 0x160, 0, 0, 0, 0);   // "npcMountable"
    sub_00495A00((int)DAT_007DD95C, 6, 0, 0, 0x178, 0, (int)sub_00609500, 0, 0);   // "RotationArcDegrees"
}
