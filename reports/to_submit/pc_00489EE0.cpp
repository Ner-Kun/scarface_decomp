// verify: python portal/verify.py reports/to_submit/pc_00489EE0.cpp --va 0x00489EE0 --bin pc --match 'sub_00489EE0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00489EE0
// what: Script command ExecScript: runs a script file from the script's first two arguments, with an optional third when the script passes one.
// how: twin
// unit: same source as xb 0x00068A00 (sub_00068A00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00489EE0 (0x00068A00, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00488810(int, int, int, int);

void __cdecl sub_00489EE0(int a1, int a2, int a3)
{
    int r_ecx, r_edx, r_esi;

    r_edx = *(int*)(a3 + 4);
    r_esi = *(int*)(a3 + 8);
    r_ecx = 0;
    if (a2 > 3) {
        r_ecx = *(int*)(a3 + 12);
    }
    sub_00488810(r_edx, r_esi, r_ecx, 0);
}
