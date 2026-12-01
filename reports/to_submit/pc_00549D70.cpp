// verify: python portal/verify.py reports/to_submit/pc_00549D70.cpp --va 0x00549D70 --bin pc --match 'sub_00549D70' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00549D70
// unit: same source as xb 0x00139BE0 (sub_00139BE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00549D70 (0x00139BE0, 132 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004BF5D0(int);
    int sub_00559010(int, int);
    bool sub_00636510();
    int sub_00636650(int);
};

extern "C" Object DAT_0082EA80;
extern "C" int DAT_0082EA84;

int __cdecl sub_00549D70(int a1)
{
    int local_4, r_ebp, r_ebx, r_edi, r_esi, t3, t7;

    r_ebx = *(short*)(DAT_0082EA80.sub_004BF5D0(DAT_0082EA84) + 56);
    r_ebp = 0;
    r_edi = 0;
    if (r_ebx <= 0) goto L_7D;
L_21:
    t3 = DAT_0082EA80.sub_004BF5D0(DAT_0082EA84);
    r_esi = *(int*)(*(int*)(*(int*)(t3 + 48) + (((short)((unsigned short)r_edi)) * 4)) + 204);
    if (((Object*)((Object*)*(int*)(*(int*)(t3 + 48) + (((short)((unsigned short)r_edi)) * 4)))->sub_00636650(0))->sub_00636510()) {
        t7 = *(int*)(r_esi + 68);
        if (*(int*)(r_esi + 68) != 2) {
            if (t7 != 4) goto L_77;
        }
        if (((Object*)r_esi)->sub_00559010((int)(&local_4), *(int*)(r_esi + 36)) != a1) goto L_77;
        r_ebp += 1;
    }
L_77:
    r_edi += 1;
    if (r_edi < r_ebx) goto L_21;
L_7D:
    return r_ebp;
}
