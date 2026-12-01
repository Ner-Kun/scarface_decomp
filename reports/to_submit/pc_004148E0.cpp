// verify: python portal/verify.py reports/to_submit/pc_004148E0.cpp --va 0x004148E0 --bin pc --match 'sub_004148E0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004148E0
// unit: same source as xb 0x000E0490 (sub_000E0490): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004148E0 (0x000E0490, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004148E0
{
public:
    bool sub_004148E0();
};

bool Class_004148E0::sub_004148E0()
{
    int r_ecx, r_edx, t1;
    bool t2;

    r_ecx = (int)this;
    r_edx = 0;
    r_ecx += 20;
L_05:
    t1 = *(int*)r_ecx;
    if (*(int*)r_ecx) {
        t2 = *(bool*)(t1 + 48);
        if (*(bool*)(t1 + 48) == 1) goto L_16;
        if (t2) goto L_22;
    }
L_16:
    r_edx += 1;
    r_ecx += 16;
    if (r_edx < 9) goto L_05;
    return false;
L_22:
    return true;
}
