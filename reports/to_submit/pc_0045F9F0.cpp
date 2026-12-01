// verify: python portal/verify.py reports/to_submit/pc_0045F9F0.cpp --va 0x0045F9F0 --bin pc --match 'sub_0045F9F0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0045F9F0
// unit: same source as xb 0x00045D00 (sub_00045D00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0003FE50 (Proto 0x0003FE50), which was matched first;
// its addresses and names were swapped for this function's.

// sub_0045F9F0 (Proto 0x00045D00, 94 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00685BF0();
};

class Class_0045F9F0
{
public:
    void sub_0045F9F0(int a1);
};

void Class_0045F9F0::sub_0045F9F0(int a1)
{
    int r_ecx, r_edi, r_esi, t1, t3;

    r_ecx = (int)this;
    r_edi = (int)this;
    r_ecx = a1;
    t1 = *(int*)(r_edi + 108);
    if (*(int*)(r_edi + 108)) {
        if (*(int*)t1 != a1) goto L_25;
        r_ecx = *(int*)(t1 + 8);
        ((Object*)r_ecx)->sub_00685BF0();
        *(bool*)(*(int*)(r_edi + 108) + 12) = false;
        return;
    }
L_25:
    r_esi = *(int*)(r_edi + 40);
    r_edi = *(int*)(r_edi + 44);
    if ((unsigned int)r_esi >= (unsigned int)r_edi) goto L_59;
    do {
        t3 = *(int*)r_esi;
        if (*(bool*)(*(int*)r_esi + 12)) {
            if (r_ecx == *(int*)t3) goto L_49;
        }
        r_esi += 4;
    } while ((unsigned int)r_esi < (unsigned int)r_edi);
    return;
L_49:
    r_ecx = *(int*)r_esi;
    r_ecx = *(int*)(r_ecx + 8);
    ((Object*)r_ecx)->sub_00685BF0();
    *(bool*)(*(int*)r_esi + 12) = false;
L_59:
    ;
}
