// verify: python portal/verify.py reports/to_submit/pc_004DD290.cpp --va 0x004DD290 --bin pc --match 'sub_004DD290' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004DD290
// unit: same source as xb 0x000B8720 (sub_000B8720): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004DD290 (0x000B8720, 64 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004DA430(int, int, int);
};

class Class_004DD290
{
public:
    int sub_004DD290(int a1, int a2);
};

int Class_004DD290::sub_004DD290(int a1, int a2)
{
    int r_eax, t1;

    r_eax = (int)this;
    if (!a2) goto L_3D;
    if (a1 < 0) goto L_3D;
    if (a1 >= 30) goto L_3D;
    if (!*(int*)(r_eax + (a1 * 4) + 8)) {
        *(int*)(r_eax + (a1 * 4) + 8) = a2;
        r_eax = *(int*)r_eax;
        if (!r_eax) goto L_3C;
        t1 = *(int*)(r_eax + 860);
        if (!*(int*)(r_eax + 860)) goto L_3C;
        r_eax = ((Object*)a2)->sub_004DA430(a1, t1, r_eax);
    }
L_3C:
L_3D:
    return r_eax;
}
