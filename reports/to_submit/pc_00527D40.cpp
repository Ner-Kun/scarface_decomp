// verify: python portal/verify.py reports/to_submit/pc_00527D40.cpp --va 0x00527D40 --bin pc --match 'sub_00527D40' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00527D40
// unit: same source as xb 0x0011CAE0 (sub_0011CAE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00527D40 (0x0011CAE0, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0051C040();
};

extern "C" char DAT_0072FC64[];
extern "C" int DAT_007CB40C;
extern "C" int DAT_007CB410;

int __cdecl sub_00527D40(int a1)
{
    int r_eax, r_ecx;

    r_ecx = a1;
    r_eax = ((Object*)r_ecx)->sub_0051C040();
    r_ecx = 0;
L_10:
    if (*(int*)(((int)&DAT_007CB40C) + (r_ecx * 8)) != r_eax) {
        r_ecx += 1;
        if ((unsigned int)r_ecx < (unsigned int)4) goto L_10;
        r_eax = (int)DAT_0072FC64;
        return r_eax;
    }
    r_eax = *(int*)(((int)&DAT_007CB410) + (r_ecx * 8));
    return r_eax;
}
