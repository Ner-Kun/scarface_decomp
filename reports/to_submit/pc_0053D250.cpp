// verify: python portal/verify.py reports/to_submit/pc_0053D250.cpp --va 0x0053D250 --bin pc --match 'sub_0053D250' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0053D250
// unit: same source as xb 0x0012F720 (sub_0012F720): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0053D250 (0x0012F720, 77 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007CC684;
extern "C" int DAT_007CC688;
extern "C" int DAT_00824D10;
extern "C" int DAT_00824D14;
extern "C" int __cdecl sub_0043D6A0(int, int, int, int, int);

void __cdecl sub_0053D250(void)
{
    if (!DAT_00824D10) {
        DAT_00824D10 = sub_0043D6A0(DAT_007CC688, 570, 32, 10, 16);
    }
    if (!DAT_00824D14) {
        DAT_00824D14 = sub_0043D6A0(DAT_007CC684, 32, 64, 10, 16);
    }
}
