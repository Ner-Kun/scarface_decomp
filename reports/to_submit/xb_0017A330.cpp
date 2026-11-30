// verify: python portal/verify.py reports/to_submit/xb_0017A330.cpp --va 0x0017A330 --bin xb --match 'sub_0017A330'
// bin: xb
// va: 0x0017A330
// what: Registers 1 script field (0x73780): overridePutAwayGun.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char sub_0002E090[];
extern "C" char sub_0002E0A0[];
extern "C" char sub_00178910[];
extern "C" char sub_00178920[];
extern "C" char sub_00179DC0[];
extern "C" char DAT_0039D520[];
extern "C" char DAT_00431200[];
extern "C" char DAT_00431214[];
extern "C" char DAT_00431220[];
extern "C" char DAT_00431238[];
extern "C" char DAT_00431244[];
extern "C" char DAT_00431260[];
extern "C" char DAT_0043126C[];
extern "C" char DAT_00431278[];
extern "C" char DAT_00431284[];
extern "C" char DAT_00431290[];
extern "C" char DAT_0043129C[];
extern "C" unsigned char DAT_00430E48;
extern "C" void __cdecl sub_002169F0(int, int, int, int, int, int, int);
extern "C" void __cdecl sub_0017A050(int, int, int, int, int, int, int);
extern "C" void __cdecl sub_00216970(int, int, int, int, int, int, int);
extern "C" void __cdecl sub_00136BB0(int, int, int, int, int, int, int);
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_0017A330()
{
    DAT_00430E48 = 0xa;
    sub_002169F0((int)DAT_00431290, (int)DAT_0043129C, (int)DAT_0039D520, (int)sub_0002E090, 2, 2, (int)DAT_0039D520);
    sub_002169F0((int)DAT_00431278, (int)DAT_00431284, (int)DAT_0039D520, (int)sub_0002E0A0, 2, 2, (int)DAT_0039D520);
    sub_0017A050((int)DAT_00431260, (int)DAT_0043126C, (int)DAT_0039D520, (int)sub_00178910, 4, 4, (int)DAT_0039D520);
    sub_00216970((int)DAT_00431238, (int)DAT_00431244, (int)DAT_0039D520, (int)sub_00178920, 2, 2, (int)DAT_0039D520);
    sub_00136BB0((int)DAT_00431214, (int)DAT_00431220, (int)DAT_0039D520, (int)sub_00179DC0, 3, 3, (int)DAT_0039D520);
    sub_00073780((int)DAT_00431200, 4, 0, 0, 0x449, 0, 0, 0, 0);   // "overridePutAwayGun"
}
