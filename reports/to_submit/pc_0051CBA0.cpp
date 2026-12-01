// verify: python portal/verify.py reports/to_submit/pc_0051CBA0.cpp --va 0x0051CBA0 --bin pc --match 'sub_0051CBA0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0051CBA0
// unit: same source as xb 0x001138F0 (sub_001138F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000FB2B0 (Proto 0x000FB2B0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0051CBA0 (Proto 0x001138F0, 80 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007410E8[];

class Class_0051CBA0
{
public:
    int sub_0051CBA0(int a1);
};

int Class_0051CBA0::sub_0051CBA0(int a1)
{
    int r_eax, r_ebp, r_ebx, r_ecx, r_edi, r_edx, r_esi;

    r_ecx = (int)this;
    r_eax = a1;
    r_ebp = *(int*)(r_eax + 16);
    r_esi = 0;
    r_ebx = (int)this;
    do {
        r_edi = DAT_007410E8[r_esi];
        r_eax = 0;
        if (r_edi > 0) {
            r_edx = *(int*)r_ebx;
            do {
                if (*(int*)r_edx == r_ebp) goto L_3C;
                r_eax += 1;
                r_edx += 4;
            } while (r_eax < r_edi);
        }
        r_esi += 1;
        r_ebx += 16;
    } while ((unsigned int)r_esi < (unsigned int)4);
    return r_eax;
L_3C:
    r_esi <<= 4;
    r_ecx = *(int*)(r_esi + r_ecx);
    *(int*)(r_ecx + (r_eax * 4)) = 0;
    return r_eax;
}
