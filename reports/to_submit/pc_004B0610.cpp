// verify: python portal/verify.py reports/to_submit/pc_004B0610.cpp --va 0x004B0610 --bin pc --match 'sub_004B0610' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004B0610
// unit: same source as xb 0x0008B890 (sub_0008B890): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004B0610 (0x0008B890, 63 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0081D080[];
extern "C" int DAT_0081D0D4;

int __stdcall sub_004B0610(int a1)
{
    int r_eax, r_ecx, r_edx;

    r_eax = a1;
    r_ecx = *(int*)(r_eax + 4);
    r_edx = *(int*)(r_ecx + 88);
    if (r_edx) {
        r_ecx = DAT_0081D0D4;
        if (r_ecx >= 20) goto L_3C;
        r_eax = 0;
        if (r_ecx > 0) {
            do {
                if (DAT_0081D080[r_eax] == r_edx) goto L_3C;
                r_eax += 1;
            } while (r_eax < r_ecx);
        }
        DAT_0081D080[r_ecx] = r_edx;
        r_ecx += 1;
        DAT_0081D0D4 = r_ecx;
    }
L_3C:
    return r_eax;
}
