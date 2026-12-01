// verify: python portal/verify.py reports/to_submit/pc_004930A0.cpp --va 0x004930A0 --bin pc --match 'sub_004930A0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004930A0
// what: Script command strlen: returns how many characters the script's text has.
// how: twin
// unit: same source as xb 0x00070F70 (sub_00070F70): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004930A0 (0x00070F70, 26 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_004930A0(int a1, int a2, int a3)
{
    int r_eax, r_edx;
    bool t1;

    r_eax = a3;
    r_eax = *(int*)(r_eax + 4);
    r_edx = r_eax + 1;
    do {
        t1 = *(bool*)r_eax;
        r_eax += 1;
    } while (t1);
    r_eax -= r_edx;
    return r_eax;
}
