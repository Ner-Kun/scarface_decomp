// verify: python portal/verify.py reports/to_submit/pc_00719CB0.cpp --va 0x00719CB0 --bin pc --match 'sub_00719CB0'
// bin: pc
// va: 0x00719CB0
// what: Start-up code: works a number out from the globals 0x423C3C and 0x423C44 (0x983E0) and stores it in the global 0x487620.
// how: twin
// unit: byte twin of xb 0x00315B00 (xb_00315B00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" float __cdecl sub_004BED80(int a1, int a2);
extern "C" int DAT_007C7274;
extern "C" int DAT_007C727C;
extern "C" float DAT_007FD318;

void __cdecl sub_00719CB0()
{
    DAT_007FD318 = sub_004BED80(DAT_007C7274, DAT_007C727C);
}
