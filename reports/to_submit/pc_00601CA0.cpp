// verify: python portal/verify.py reports/to_submit/pc_00601CA0.cpp --va 0x00601CA0 --bin pc --match 'sub_00601CA0'
// bin: pc
// va: 0x00601CA0
// what: Registers its fields, then builds a class record and registers it with the script class table.
// unit: same class as its Xbox twin xb 0x001E7C70; the same text under both PC rows
// how: written from the PC bytes after the Xbox twin's verified source: on PC the class record is allocated and constructed here and passed to the register call
// tool: claude-opus-5-5

extern "C" char DAT_0072FC64[];
extern "C" char DAT_007DC938[];
extern "C" char DAT_007DC944[];
extern "C" char DAT_007DC954[];
extern "C" char DAT_007DC964[];
extern "C" char DAT_007DC978[];
extern "C" char DAT_007DC984[];
extern "C" char DAT_007DC994[];
extern "C" char DAT_007DC9A4[];
extern "C" char DAT_007DC9B0[];
extern "C" char DAT_007DC9BC[];
extern "C" char DAT_007DC9C8[];
extern "C" char sub_004E8520[];
extern "C" char sub_005F23C0[];
extern "C" char sub_005FF260[];
extern "C" char sub_005FF280[];
extern "C" char sub_005FF2A0[];
extern "C" char sub_005FF2C0[];
extern "C" char sub_005FF2E0[];
extern "C" char sub_005FF300[];
extern "C" char sub_005FF320[];
extern "C" char sub_005FF340[];
extern "C" char sub_005FF360[];
extern "C" char sub_005FF380[];
extern "C" char sub_006044A0[];
extern "C" char sub_00604510[];
extern "C" void* __cdecl sub_0043CE20(int size, int align);
extern "C" void __cdecl sub_00492270(int, int, int, int, int, int, int);
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

class Class_00446B20
{
public:
    Class_00446B20* sub_00446B20(int arg);
};

class Class_005885F0
{
public:
    Class_005885F0* sub_005885F0(int arg);
};

void __cdecl sub_00601CA0(void)
{
    void* memory = sub_0043CE20(0x10, 4);
    Class_00446B20* rep = memory ? ((Class_00446B20*)memory)->sub_00446B20((int)sub_004E8520) : 0;
    sub_00492270((int)DAT_007DC9BC, (int)DAT_007DC9C8, (int)DAT_0072FC64, (int)rep, (int)DAT_0072FC64, 3, 3);
    void* memory2 = sub_0043CE20(0x10, 4);
    Class_005885F0* rep2 = memory2 ? ((Class_005885F0*)memory2)->sub_005885F0((int)sub_005F23C0) : 0;
    sub_00492270((int)DAT_007DC9A4, (int)DAT_007DC9B0, (int)DAT_0072FC64, (int)rep2, (int)DAT_0072FC64, 2, 2);
    sub_00495A00((int)DAT_007DC994, 4, 0, 0, 0, 0, 0, (int)sub_005FF2A0, (int)sub_005FF2C0);
    sub_00495A00((int)DAT_007DC984, 4, 0, 0, 0, 0, 0, (int)sub_005FF2E0, (int)sub_005FF300);
    sub_00495A00((int)DAT_007DC978, 4, 0, 0, 0, 0, 0, (int)sub_005FF260, (int)sub_005FF280);
    sub_00495A00((int)DAT_007DC964, 4, 0, 0, 0, 0, 0, (int)sub_005FF320, (int)sub_005FF340);
    sub_00495A00((int)DAT_007DC954, 4, 0, 0, 0, 0, 0, (int)sub_005FF360, (int)sub_005FF380);
    sub_00495A00((int)DAT_007DC944, 0, 0, 0, 0, 0, 0, (int)sub_006044A0, (int)sub_00604510);
    sub_00495A00((int)DAT_007DC938, 1, 0, 0, 116, 0, 0, 0, 0);
}
