// verify: python portal/verify.py reports/to_submit/pc_004AF930.cpp --va 0x004AF930 --bin pc --match 'sub_004AF930' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004AF930
// unit: same source as xb 0x0008A910 (sub_0008A910): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004AF930 (0x0008A910, 66 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0081D030[];
extern "C" int DAT_0081D0D8;
extern "C" bool DAT_0081D0DC;

void __cdecl sub_004AF930(int a1)
{
    int r_eax, r_ecx, r_edx;

    r_eax = DAT_0081D0DC;
    if (!((unsigned char)r_eax)) goto L_41;
    r_ecx = DAT_0081D0D8;
    r_eax = (int)DAT_0081D030;
    r_ecx = ((int)DAT_0081D030) + (r_ecx * 4);
    if ((unsigned int)r_ecx <= (unsigned int)DAT_0081D030) goto L_41;
    r_edx = a1;
L_23:
    if (*(int*)r_eax != r_edx) {
        r_eax += 4;
        if ((unsigned int)r_eax < (unsigned int)r_ecx) goto L_23;
        return;
    }
    r_edx = DAT_0081D0D8;
    r_ecx = *(int*)(r_ecx + -4);
    r_edx -= 1;
    DAT_0081D0D8 = r_edx;
    *(int*)r_eax = r_ecx;
L_41:
    return;
}
