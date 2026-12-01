// verify: python portal/verify.py reports/to_submit/pc_006D0610.cpp --va 0x006D0610 --bin pc --match 'sub_006D0610' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006D0610
// unit: same source as xb 0x002EFD40 (sub_002EFD40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002BD490 (Proto 0x002BD490), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006D0610 (Proto 0x002EFD40, 50 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_006CFF50(int);
};

int __cdecl sub_006D0610(int a1, int a2, int a3)
{
    int r_ebx, r_edi, r_esi;

    if (a2) {
        r_ebx = a3;
        r_esi = a1;
        r_edi = a2;
        do {
            if (r_esi) {
                ((Object*)r_esi)->sub_006CFF50(r_ebx);
            }
            r_esi += 64;
            r_edi -= 1;
        } while (r_edi);
        return r_esi;
    }
    return a1;
}
