// verify: python portal/verify.py reports/to_submit/pc_00426060.cpp --va 0x00426060 --bin pc --match 'sub_00426060' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00426060
// unit: same source as xb 0x00017960 (sub_00017960): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

extern "C" int DAT_008018E0;
extern "C" char DAT_008018E8[];
extern "C" char DAT_00801934[];

int __cdecl sub_00426060(int a1)
{
    int r_eax;
    short t1;

    r_eax = a1;
    if (a1 >= 0) {
        if (a1 >= DAT_008018E0) goto L_36;
        r_eax = r_eax + (r_eax * 4);
        r_eax <<= 4;
        t1 = *(unsigned short*)(((int)DAT_00801934) + r_eax);
        if (*(short*)(((int)DAT_00801934) + r_eax) > 0) {
            *(unsigned short*)(((int)DAT_00801934) + r_eax) = (unsigned short)(t1 - 1);
        }
        *(int*)(((int)DAT_008018E8) + r_eax) = 0;
    }
L_36:
    return r_eax;
}
