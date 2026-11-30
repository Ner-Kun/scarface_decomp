// verify: python portal/verify.py reports/to_submit/pc_00523AB0.cpp --va 0x00523AB0 --bin pc --match 'sub_00523AB0'
// bin: pc
// va: 0x00523AB0
// what: Registers 5 script fields (0x73780): speed, backwards, pingpong, repeat, path.
// how: twin
// unit: byte twin of xb 0x0011A950 (xb_0011A950): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007C9C98[];
extern "C" char DAT_007C9CA0[];
extern "C" char DAT_007C9CA8[];
extern "C" char DAT_007C9CB4[];
extern "C" char DAT_007C9CC0[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00523AB0()
{
    sub_00495A00((int)DAT_007C9CC0, 6, 0, 0, 0x58, 0, 0, 0, 0);   // "speed"
    sub_00495A00((int)DAT_007C9CB4, 4, 0, 0, 0x79, 0, 0, 0, 0);   // "backwards"
    sub_00495A00((int)DAT_007C9CA8, 4, 0, 0, 0x7a, 0, 0, 0, 0);   // "pingpong"
    sub_00495A00((int)DAT_007C9CA0, 4, 0, 0, 0x7b, 0, 0, 0, 0);   // "repeat"
    sub_00495A00((int)DAT_007C9C98, 2, 0, 0, 0x4c, 0, 0, 0, 0);   // "path"
}
