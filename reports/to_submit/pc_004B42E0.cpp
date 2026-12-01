// verify: python portal/verify.py reports/to_submit/pc_004B42E0.cpp --va 0x004B42E0 --bin pc --match 'sub_004B42E0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004B42E0
// what: Script command AddMemoryHack: sets aside one 256-byte block of memory, if it has not already.
// how: twin
// unit: same source as xb 0x0008FC60 (sub_0008FC60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004B42E0 (0x0008FC60, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_007BE324;
extern "C" int DAT_0081D2C4;
extern "C" int __cdecl sub_0043CE20(int, int);

void __cdecl sub_004B42E0(void)
{
    int r_eax;

    r_eax = DAT_0081D2C4;
    if (!r_eax) {
        DAT_007BE324 = false;
        r_eax = sub_0043CE20(256, 0);
        DAT_0081D2C4 = r_eax;
        DAT_007BE324 = true;
    }
}
