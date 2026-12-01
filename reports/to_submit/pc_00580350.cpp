// verify: python portal/verify.py reports/to_submit/pc_00580350.cpp --va 0x00580350 --bin pc --match 'sub_00580350' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00580350
// unit: same source as xb 0x001717D0 (sub_001717D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00580350 (0x001717D0, 63 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __stdcall sub_00580070(int);

int __stdcall sub_00580350(int a1)
{
    int r_eax, r_ecx, r_edi, r_edx;

    r_eax = sub_00580070(a1);
    r_edx = *(short*)(r_eax + 56);
    r_ecx = 0;
    if (r_edx > 0) {
        r_edi = *(int*)(r_eax + 48);
        do {
            r_eax = (short)((unsigned short)r_ecx);
            r_eax = *(int*)(r_edi + (r_eax * 4));
            if (*(int*)(r_eax + 56) == a1) goto L_37;
            r_ecx += 1;
        } while (r_ecx < r_edx);
    }
    r_eax = 0;
    return r_eax;
L_37:
    r_eax = *(int*)(r_eax + 48);
    return r_eax;
}
