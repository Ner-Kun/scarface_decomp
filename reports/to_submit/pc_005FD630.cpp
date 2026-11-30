// verify: python portal/verify.py reports/to_submit/pc_005FD630.cpp --va 0x005FD630 --bin pc --match 'sub_005FD630'
// bin: pc
// va: 0x005FD630
// unit: byte twin of xb 0x001E41F0 (sub_001E41F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005FD630 (0x001E41F0, 114 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00444DE0();
};

extern "C" int __cdecl sub_005FD280(void);

void __cdecl sub_005FD630(int a1)
{
    int r_eax, r_ebp, r_ecx, r_edi, r_edx, r_esi;

    r_eax = sub_005FD280();
    r_esi = *(int*)r_eax;
    r_eax = sub_005FD280();
    r_ebp = r_eax;
    if (r_esi != *(int*)(r_ebp + 4)) {
        r_edi = r_esi + 4;
        do {
            r_eax = *(int*)r_esi;
            r_ecx = *(int*)(r_eax + 156);
            if (r_ecx == a1) {
                *(unsigned char*)(r_eax + 165) &= 247;
                r_ecx = *(int*)r_esi;
                ((Object*)r_ecx)->sub_00444DE0();
                r_ecx = *(int*)(r_ebp + 4);
                r_eax = r_edi;
                if (r_edi != r_ecx) {
                    r_edx = r_esi;
                    r_edx -= r_edi;
                    do {
                        *(int*)(r_edx + r_eax) = *(int*)r_eax;
                        r_eax += 4;
                    } while (r_eax != r_ecx);
                }
                *(int*)(r_ebp + 4) += -4;
            } else {
                r_esi += 4;
                r_edi += 4;
            }
        } while (r_esi != *(int*)(r_ebp + 4));
    }
}
