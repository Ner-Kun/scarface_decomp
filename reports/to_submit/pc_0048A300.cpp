// verify: python portal/verify.py reports/to_submit/pc_0048A300.cpp --va 0x0048A300 --bin pc --match 'sub_0048A300' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0048A300
// unit: same source as xb 0x00068E20 (sub_00068E20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0048A300 (0x00068E20, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_0048A300(int a1, int a2)
{
    int r_ecx, r_esi;
    bool t1;

    r_ecx = a2;
    r_esi = a1;
    r_esi -= a2;
    do {
        t1 = *(bool*)r_ecx;
        *(bool*)(r_esi + r_ecx) = *(bool*)r_ecx;
        r_ecx += 1;
    } while (t1);
    return a1;
}
