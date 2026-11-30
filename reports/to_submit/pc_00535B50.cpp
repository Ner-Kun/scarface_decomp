// verify: python portal/verify.py reports/to_submit/pc_00535B50.cpp --va 0x00535B50 --bin pc --match 'sub_00535B50' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00535B50
// unit: same source as xb 0x001286B0 (sub_001286B0): its verified C++ with the addresses renamed; the PC row gives other bytes than the Xbox one (portal/scripts/families/pc_port_at.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00535B50 (0x001286B0, 28 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_00744380[];

int __cdecl sub_00535B50(int a1)
{
    int r_ecx, r_esi;
    bool t1;

    r_ecx = (int)DAT_00744380;
    r_esi = a1;
    r_esi -= (int)DAT_00744380;
    do {
        t1 = *(bool*)r_ecx;
        *(bool*)(r_esi + r_ecx) = *(bool*)r_ecx;
        r_ecx += 1;
    } while (t1);
    return a1;
}
