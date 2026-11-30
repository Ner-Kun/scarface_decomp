// verify: python portal/verify.py reports/to_submit/pc_00529560.cpp --va 0x00529560 --bin pc --match 'sub_00529560' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00529560
// unit: same source as xb 0x0011E1F0 (sub_0011E1F0): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00529560 (0x0011E1F0, 35 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00742540[];
extern "C" int DAT_0073CC78;
extern "C" int DAT_007CB730;
extern "C" int __cdecl sub_0043D6A0(int, int, int, int, int);

void __cdecl sub_00529560(void)
{
    DAT_007CB730 = sub_0043D6A0((int)DAT_00742540, DAT_0073CC78 + 1, 1024, 10, 16);
}
