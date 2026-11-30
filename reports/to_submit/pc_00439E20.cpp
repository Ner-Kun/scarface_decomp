// verify: python portal/verify.py reports/to_submit/pc_00439E20.cpp --va 0x00439E20 --bin pc --match 'sub_00439E20'
// bin: pc
// va: 0x00439E20
// what: Registers 4 script fields (0x73780): x, y, width, height.
// how: twin
// unit: byte twin of xb 0x00024CD0 (xb_00024CD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char sub_00439B30[];
extern "C" char DAT_007BDE98[];
extern "C" char DAT_007BDEA0[];
extern "C" char DAT_007BDEA8[];
extern "C" char DAT_007BDEAC[];
extern "C" void __cdecl sub_00495A00(int, int, int, int, int, int, int, int, int);

void __cdecl sub_00439E20()
{
    sub_00495A00((int)DAT_007BDEAC, 1, 0, 0, 0x30, 0, (int)sub_00439B30, 0, 0);   // "x"
    sub_00495A00((int)DAT_007BDEA8, 1, 0, 0, 0x32, 0, (int)sub_00439B30, 0, 0);   // "y"
    sub_00495A00((int)DAT_007BDEA0, 1, 0, 0, 0x2c, 0, (int)sub_00439B30, 0, 0);   // "width"
    sub_00495A00((int)DAT_007BDE98, 1, 0, 0, 0x2e, 0, (int)sub_00439B30, 0, 0);   // "height"
}
