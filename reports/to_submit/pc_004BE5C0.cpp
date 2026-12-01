// verify: python portal/verify.py reports/to_submit/pc_004BE5C0.cpp --va 0x004BE5C0 --bin pc --match 'sub_004BE5C0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004BE5C0
// unit: same source as xb 0x00097A20 (sub_00097A20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004BE5C0 (0x00097A20, 59 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0081D8AC;

class Class_004BE5C0
{
public:
    int sub_004BE5C0();
};

int Class_004BE5C0::sub_004BE5C0()
{
    int r_eax, r_esi, t1;

    r_esi = 0;
L_06:
    r_eax = *(int*)((int)this + (r_esi * 4));
    if (r_eax != 4) {
        t1 = *(int*)((int)this + (r_esi * 4) + 16);
        if (!*(int*)((int)this + (r_esi * 4) + 16)) goto L_32;
        if (r_eax != 1) goto L_32;
        *(int*)((int)this + (r_esi * 4)) = 2;
        r_eax = DAT_0081D8AC;
        if (!r_eax) goto L_32;
        r_eax = ((int (__cdecl*)(int, int))r_eax)((int)this, t1);
    }
L_32:
    r_esi += 1;
    if (r_esi < 4) goto L_06;
    return r_eax;
}
