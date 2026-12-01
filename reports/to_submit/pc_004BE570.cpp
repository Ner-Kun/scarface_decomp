// verify: python portal/verify.py reports/to_submit/pc_004BE570.cpp --va 0x004BE570 --bin pc --match 'sub_004BE570' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004BE570
// unit: same source as xb 0x000979D0 (sub_000979D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004BE570 (0x000979D0, 68 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0081D8A8;

class Class_004BE570
{
public:
    void sub_004BE570();
};

void Class_004BE570::sub_004BE570()
{
    int r_eax, r_esi, t1, t2;

    r_eax = 0;
    r_esi = 0;
L_06:
    t1 = *(int*)((int)this + (r_esi * 4));
    if (*(int*)((int)this + (r_esi * 4)) != 4) {
        r_eax = *(int*)((int)this + (r_esi * 4) + 16);
        if (!r_eax) goto L_3B;
        if (t1 != 3) goto L_3B;
        *(int*)((int)this + (r_esi * 4)) = 0;
        *(int*)((int)this + (r_esi * 4) + 16) = 0;
        t2 = DAT_0081D8A8;
        if (!DAT_0081D8A8) goto L_3B;
        r_eax = ((int (__cdecl*)(int, int))t2)((int)this, r_eax);
    }
L_3B:
    r_esi += 1;
    if (r_esi < 4) goto L_06;
}
