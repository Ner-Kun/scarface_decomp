// verify: python portal/verify.py reports/to_submit/pc_00461D00.cpp --va 0x00461D00 --bin pc --match 'sub_00461D00' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00461D00
// unit: same source as xb 0x00048060 (sub_00048060): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00461D00 (0x00048060, 59 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_008110C0[];
extern "C" bool DAT_008111C0;
extern "C" bool DAT_008111C1;
extern "C" bool DAT_008111C2;
extern "C" bool DAT_008111C3;

int __cdecl sub_00461D00(int a1, bool a2, bool a3)
{
    int r_eax, r_edx;
    bool t1;

    r_eax = a2;
    DAT_008111C2 = a2;
    DAT_008111C1 = a2;
    r_eax = a3;
    DAT_008111C0 = a3;
    r_eax = a1;
    r_edx = (int)DAT_008110C0;
    DAT_008111C3 = true;
    r_edx -= a1;
    do {
        t1 = *(bool*)r_eax;
        *(bool*)(r_edx + r_eax) = *(bool*)r_eax;
        r_eax += 1;
    } while (t1);
    return r_eax;
}
