// verify: python portal/verify.py reports/to_submit/xb_00212580.cpp --va 0x00212580 --bin xb --match 'sub_00212580'
// bin: xb
// va: 0x00212580
// what: Registers 5 script fields (0x73780): countDownOnce, resetOnActivate, countDownTime, functionName, object.
// unit: script field registration
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_0044BCA0[];
extern "C" char DAT_0044BCA8[];
extern "C" char DAT_0044BCB8[];
extern "C" char DAT_0044BCC8[];
extern "C" char DAT_0044BCD8[];
extern "C" void __cdecl sub_00073780(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00212580()
{
    sub_00073780((int)DAT_0044BCD8, 4, 0, 0, 0x20, 0, 0, 0, 0);   // "countDownOnce"
    sub_00073780((int)DAT_0044BCC8, 4, 0, 0, 0x21, 0, 0, 0, 0);   // "resetOnActivate"
    sub_00073780((int)DAT_0044BCB8, 2, 0, 0, 0x24, 0, 0, 0, 0);   // "countDownTime"
    sub_00073780((int)DAT_0044BCA8, 8, 0, 0, 0x28, 0, 0, 0, 0);   // "functionName"
    sub_00073780((int)DAT_0044BCA0, 8, 0, 0, 0x2c, 0, 0, 0, 0);   // "object"
}
