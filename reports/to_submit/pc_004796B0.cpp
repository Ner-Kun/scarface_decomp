// verify: python portal/verify.py reports/to_submit/pc_004796B0.cpp --va 0x004796B0 --bin pc --match 'sub_004796B0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004796B0
// unit: same source as xb 0x0005E350 (sub_0005E350): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00053AC0 (Proto 0x00053AC0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004796B0 (Proto 0x0005E350, 82 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_004796B0
{
public:
    int sub_004796B0(float a1, int a2);
};

int Class_004796B0::sub_004796B0(float a1, int a2)
{
    int r_eax, r_ebx, r_ecx, r_edi, r_edx, r_esi, t1;

    r_ecx = (int)this;
    r_eax = *(int*)(r_ecx + 72);
    r_eax -= *(int*)(r_ecx + 68);
    r_eax >>= 4;
    if (r_eax > 0) {
        r_edi = 0;
        r_ebx = r_eax;
        do {
            r_eax = *(int*)(r_ecx + 68);
            r_eax = *(int*)(r_edi + r_eax);
            r_esi = *(int*)(r_eax + 60);
            r_edx = 0;
            if (r_esi > 0) {
                r_esi = 0;
                do {
                    *(float*)(r_esi + *(int*)(r_eax + 56) + 8) = a1;
                    t1 = *(int*)(r_eax + 60);
                    r_edx += 1;
                    r_esi += 16;
                } while (r_edx < t1);
            }
            r_edi += 16;
            r_ebx -= 1;
        } while (r_ebx);
    }
    return r_eax;
}
