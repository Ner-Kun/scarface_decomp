// verify: python portal/verify.py reports/to_submit/xb_0011A950.cpp --va 0x0011A950 --bin xb --match 'sub_0011A950'
// bin: xb
// va: 0x0011A950
// what: Registers 5 script fields (0x73780): speed, backwards, pingpong, repeat, path.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_00429840[];
extern "C" char DAT_00429848[];
extern "C" char DAT_00429850[];
extern "C" char DAT_0042985C[];
extern "C" char DAT_00429868[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_0011A950()
{
    sub_00073780((int)DAT_00429868, 6, 0, 0, 0x58, 0, 0, 0, 0);   // "speed"
    sub_00073780((int)DAT_0042985C, 4, 0, 0, 0x79, 0, 0, 0, 0);   // "backwards"
    sub_00073780((int)DAT_00429850, 4, 0, 0, 0x7a, 0, 0, 0, 0);   // "pingpong"
    sub_00073780((int)DAT_00429848, 4, 0, 0, 0x7b, 0, 0, 0, 0);   // "repeat"
    sub_00073780((int)DAT_00429840, 2, 0, 0, 0x4c, 0, 0, 0, 0);   // "path"
}
