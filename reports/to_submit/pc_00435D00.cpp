// verify: python portal/verify.py reports/to_submit/pc_00435D00.cpp --va 0x00435D00 --bin pc --match 'sub_00435D00'
// bin: pc
// va: 0x00435D00
// unit: byte twin of xb 0x00022900 (sub_00022900): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00435D00 (0x00022900, 68 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_007352AC[];
extern "C" char DAT_007352B4[];
extern "C" char DAT_007352B8[];
extern "C" char DAT_007352BC[];
extern "C" char DAT_007352C0[];
extern "C" void __cdecl sub_00435C50(void);
extern "C" void __cdecl sub_00413B10(void);
extern "C" void __cdecl sub_00414120(void);
extern "C" void __cdecl sub_006487C0(int);
extern "C" void __cdecl sub_00648C60(int);
extern "C" void __cdecl sub_00648D10(int);
extern "C" void __cdecl sub_00648DC0(int);
extern "C" void __cdecl sub_00648FC0(int);

void __cdecl sub_00435D00(void)
{
    sub_00413B10();
    sub_00648FC0((int)DAT_007352C0);
    sub_00648C60((int)DAT_007352BC);
    sub_00648D10((int)DAT_007352B8);
    sub_00648DC0((int)DAT_007352B4);
    sub_006487C0((int)DAT_007352AC);
    sub_00414120();
    sub_00435C50();
}
