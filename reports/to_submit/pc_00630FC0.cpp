// verify: python portal/verify.py reports/to_submit/pc_00630FC0.cpp --va 0x00630FC0 --bin pc --match 'sub_00630FC0'
// bin: pc
// va: 0x00630FC0
// what: Registers 5 script fields (0x73780): countDownOnce, resetOnActivate, countDownTime, functionName, object.
// how: twin
// unit: byte twin of xb 0x00212580 (xb_00212580): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007E995C[];
extern "C" char DAT_007E9964[];
extern "C" char DAT_007E9974[];
extern "C" char DAT_007E9984[];
extern "C" char DAT_007E9994[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00630FC0()
{
    sub_00495A00((int)DAT_007E9994, 4, 0, 0, 0x20, 0, 0, 0, 0);   // "countDownOnce"
    sub_00495A00((int)DAT_007E9984, 4, 0, 0, 0x21, 0, 0, 0, 0);   // "resetOnActivate"
    sub_00495A00((int)DAT_007E9974, 2, 0, 0, 0x24, 0, 0, 0, 0);   // "countDownTime"
    sub_00495A00((int)DAT_007E9964, 8, 0, 0, 0x28, 0, 0, 0, 0);   // "functionName"
    sub_00495A00((int)DAT_007E995C, 8, 0, 0, 0x2c, 0, 0, 0, 0);   // "object"
}
