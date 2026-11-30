// verify: python portal/verify.py reports/to_submit/pc_00528000.cpp --va 0x00528000 --bin pc --match 'sub_00528000'
// bin: pc
// va: 0x00528000
// what: Registers 6 script fields (0x73780): type, angleRange, minDist, propObject, instanceObject, instanceIndex.
// how: twin
// unit: byte twin of xb 0x0011CDA0 (xb_0011CDA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char sub_00527CA0[];
extern "C" char sub_00527CC0[];
extern "C" char sub_00527CE0[];
extern "C" char sub_00527D40[];
extern "C" char sub_00527D70[];
extern "C" char sub_00527D90[];
extern "C" char sub_00527DD0[];
extern "C" char sub_00527E50[];
extern "C" char sub_00527EB0[];
extern "C" char sub_00527ED0[];
extern "C" char sub_00527F30[];
extern "C" char sub_00527F50[];
extern "C" char DAT_007CB468[];
extern "C" char DAT_007CB478[];
extern "C" char DAT_007CB488[];
extern "C" char DAT_007CB494[];
extern "C" char DAT_007CB49C[];
extern "C" char DAT_007CB4A8[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00528000()
{
    sub_00495A00((int)DAT_007CB4A8, 8, 0, 0, 0, 0, 0, (int)sub_00527CE0, (int)sub_00527D40);   // "type"
    sub_00495A00((int)DAT_007CB49C, 8, 0, 0, 0, 0, 0, (int)sub_00527DD0, (int)sub_00527F50);   // "angleRange"
    sub_00495A00((int)DAT_007CB494, 6, 0, 0, 0, 0, 0, (int)sub_00527CA0, (int)sub_00527CC0);   // "minDist"
    sub_00495A00((int)DAT_007CB488, 2, 0, 0, 0, 0, 0, (int)sub_00527E50, (int)sub_00527EB0);   // "propObject"
    sub_00495A00((int)DAT_007CB478, 2, 0, 0, 0, 0, 0, (int)sub_00527ED0, (int)sub_00527F30);   // "instanceObject"
    sub_00495A00((int)DAT_007CB468, 2, 0, 0, 0, 0, 0, (int)sub_00527D70, (int)sub_00527D90);   // "instanceIndex"
}
