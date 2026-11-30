// verify: python portal/verify.py reports/to_submit/xb_0017A410.cpp --va 0x0017A410 --bin xb --match 'sub_0017A410'
// bin: xb
// va: 0x0017A410
// what: Registers 3 script fields (0x73780): maxFollowTonyDistance, standardReactDistance, intimidatedDuration.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char sub_0002E090[];
extern "C" char sub_00178910[];
extern "C" char DAT_0039D520[];
extern "C" char DAT_004312A8[];
extern "C" char DAT_004312BC[];
extern "C" char DAT_004312D4[];
extern "C" char DAT_004312EC[];
extern "C" char DAT_004312F8[];
extern "C" char DAT_00431304[];
extern "C" char DAT_00431310[];
extern "C" unsigned char DAT_00430E74;
extern "C" void __cdecl sub_002169F0(int, int, int, int, int, int, int);
extern "C" void __cdecl sub_0017A050(int, int, int, int, int, int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_0017A410()
{
    DAT_00430E74 = 0xa;
    sub_002169F0((int)DAT_00431304, (int)DAT_00431310, (int)DAT_0039D520, (int)sub_0002E090, 2, 2, (int)DAT_0039D520);
    sub_0017A050((int)DAT_004312EC, (int)DAT_004312F8, (int)DAT_0039D520, (int)sub_00178910, 4, 4, (int)DAT_0039D520);
    sub_00073780((int)DAT_004312D4, 6, 0, 0, 0x434, 0, 0, 0, 0);   // "maxFollowTonyDistance"
    sub_00073780((int)DAT_004312BC, 6, 0, 0, 0x438, 0, 0, 0, 0);   // "standardReactDistance"
    sub_00073780((int)DAT_004312A8, 6, 0, 0, 0x43c, 0, 0, 0, 0);   // "intimidatedDuration"
}
