// verify: python portal/verify.py reports/to_submit/xb_0011BFA0.cpp --va 0x0011BFA0 --bin xb --match 'sub_0011BFA0'
// bin: xb
// va: 0x0011BFA0
// what: Registers 6 script fields (0x73780): weight, character, disabled, maxWeight, minAlertStatus, maxAlertStatus.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char sub_002A9290[];
extern "C" char DAT_0039D520[];
extern "C" char DAT_0042A714[];
extern "C" char DAT_0042A71C[];
extern "C" char DAT_0042A724[];
extern "C" char DAT_0042A72C[];
extern "C" char DAT_0042A734[];
extern "C" char DAT_0042A73C[];
extern "C" char DAT_0042A744[];
extern "C" char DAT_0042A754[];
extern "C" char DAT_0042A764[];
extern "C" char DAT_0042A770[];
extern "C" char DAT_0042A77C[];
extern "C" char DAT_0042A788[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);
extern "C" void __cdecl sub_002169F0(int, int, int, int, int, int, int);

void __cdecl sub_0011BFA0()
{
    sub_00073780((int)DAT_0042A788, 2, 0, 0, 0x28, 0, 0, 0, 0);   // "weight"
    sub_00073780((int)DAT_0042A77C, 2, 0, 0, 0x30, 0, 0, 0, 0);   // "character"
    sub_00073780((int)DAT_0042A770, 4, 0, 0, 0x34, 0, 0, 0, 0);   // "disabled"
    sub_00073780((int)DAT_0042A764, 2, 0, 0, 0x2c, 0, 0, 0, 0);   // "maxWeight"
    sub_00073780((int)DAT_0042A754, 0, 0, 0, 0x36, 0, 0, 0, 0);   // "minAlertStatus"
    sub_00073780((int)DAT_0042A744, 0, 0, 0, 0x35, 0, 0, 0, 0);   // "maxAlertStatus"
    sub_002169F0((int)DAT_0042A734, (int)DAT_0042A73C, (int)DAT_0039D520, (int)sub_002A9290, 2, 2, (int)DAT_0039D520);
    sub_002169F0((int)DAT_0042A724, (int)DAT_0042A72C, (int)DAT_0039D520, (int)sub_002A9290, 2, 2, (int)DAT_0039D520);
    sub_002169F0((int)DAT_0042A714, (int)DAT_0042A71C, (int)DAT_0039D520, (int)sub_002A9290, 2, 2, (int)DAT_0039D520);
}
