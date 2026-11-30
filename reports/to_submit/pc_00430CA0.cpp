// verify: python portal/verify.py reports/to_submit/pc_00430CA0.cpp --va 0x00430CA0 --bin pc --match 'sub_00430CA0'
// bin: pc
// va: 0x00430CA0
// unit: byte twin of xb 0x000EBD30 (sub_000EBD30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00430CA0 (0x000EBD30, 89 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int __cdecl sub_0043CE70(int);
extern "C" void __stdcall sub_004305B0(int, int);

class Class_00430CA0
{
public:
    int sub_00430CA0(int a1, int a2);
    int sub_00430AD0(int, int);
};

int Class_00430CA0::sub_00430CA0(int a1, int a2)
{
    int r_eax, r_edi;

    if (a1 >= 0) {
        if (a1 > 228) goto L_43;
        if (!a1) goto L_43;
        if (a1 == 228) goto L_43;
        r_edi = a2;
        if (a1 < 193) {
            sub_004305B0(a1, a2);
        }
        r_eax = sub_00430AD0(a1, r_edi);
        return r_eax;
    }
L_43:
    r_eax = a2;
    if (a2) {
        r_eax = sub_0043CE70(a2);
    }
    return r_eax;
}
