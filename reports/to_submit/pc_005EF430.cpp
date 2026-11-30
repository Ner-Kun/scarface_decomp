// verify: python portal/verify.py reports/to_submit/pc_005EF430.cpp --va 0x005EF430 --bin pc --match 'sub_005EF430'
// bin: pc
// va: 0x005EF430
// unit: byte twin of xb 0x001D6530 (sub_001D6530): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005EF430 (0x001D6530, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0082B49C;
extern "C" int DAT_0082B4A0;
extern "C" int DAT_0082B4A4;
extern "C" int DAT_0082B4A8;
extern "C" int DAT_0082B4AC;

int __cdecl sub_005EF430(void)
{
    DAT_0082B4AC = 0;
    DAT_0082B49C = 0;
    DAT_0082B4A0 = 0;
    DAT_0082B4A4 = 0;
    DAT_0082B4A8 = 0;
    return 0;
}
