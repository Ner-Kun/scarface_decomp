// verify: python portal/verify.py reports/to_submit/pc_004949E0.cpp --va 0x004949E0 --bin pc --match 'sub_004949E0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004949E0
// what: Script command backtrace: adds up the lengths of the names of the script functions now running and gets an empty text buffer that size; it prints nothing.
// how: twin
// unit: same source as xb 0x00072760 (sub_00072760): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004949E0 (0x00072760, 95 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007C255C;
extern "C" char DAT_0081705C[];
extern "C" int __cdecl sub_0048AA00(int);
extern "C" int __cdecl sub_00498A00(int);

void __cdecl sub_004949E0(void)
{
    int r_eax, r_ebx, r_edi, r_edx, r_esi;
    bool t2;

    r_eax = DAT_007C255C;
    r_ebx = 0;
    r_eax += 1;
    r_esi = 1;
    if (r_eax) {
        r_edi = (int)DAT_0081705C;
        do {
            r_eax = *(int*)r_edi;
            r_esi += 7;
            if (r_eax) {
                r_eax = sub_00498A00(*(int*)r_eax);
                r_edx = r_eax + 1;
                do {
                    t2 = *(bool*)r_eax;
                    r_eax += 1;
                } while (t2);
                r_eax -= r_edx;
                r_esi = r_esi + r_eax + 2;
            }
            r_edx = DAT_007C255C;
            r_ebx += 1;
            r_edi += 288;
            r_edx += 1;
        } while ((unsigned int)r_ebx < (unsigned int)r_edx);
    }
    r_eax = sub_0048AA00(r_esi);
    *(bool*)r_eax = false;
}
