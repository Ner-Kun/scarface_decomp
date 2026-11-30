// verify: python portal/verify.py reports/to_submit/xb_00206600.cpp --va 0x00206600 --bin xb --match 'sub_00206600'
// bin: xb
// va: 0x00206600
// what: Registers 4 script fields (0x73780): MinFeedbackScale, MinFeedbackName, MaxFeedbackScale, MaxFeedbackName.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char sub_0020CDB0[];
extern "C" char DAT_0039D520[];
extern "C" char DAT_00445BC4[];
extern "C" char DAT_00445BEC[];
extern "C" char DAT_00445BF8[];
extern "C" char DAT_00445C08[];
extern "C" char DAT_00445C1C[];
extern "C" char DAT_00445C2C[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);
extern "C" void __cdecl sub_00136BB0(int, int, int, int, int, int, int);

void __cdecl sub_00206600()
{
    sub_00073780((int)DAT_00445C2C, 6, 0, 0, 0x28, 0, 0, 0, 0);   // "MinFeedbackScale"
    sub_00073780((int)DAT_00445C1C, 8, 0, 0, 0x30, 0, 0, 0, 0);   // "MinFeedbackName"
    sub_00073780((int)DAT_00445C08, 6, 0, 0, 0x2c, 0, 0, 0, 0);   // "MaxFeedbackScale"
    sub_00073780((int)DAT_00445BF8, 8, 0, 0, 0x34, 0, 0, 0, 0);   // "MaxFeedbackName"
    sub_00136BB0((int)DAT_00445BC4, (int)DAT_00445BEC, (int)DAT_0039D520, (int)sub_0020CDB0, 3, 3, (int)DAT_0039D520);
}
