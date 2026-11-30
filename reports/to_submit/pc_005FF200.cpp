// verify: python portal/verify.py reports/to_submit/pc_005FF200.cpp --va 0x005FF200 --bin pc --match 'sub_005FF200'
// bin: pc
// va: 0x005FF200
// unit: byte twin of xb 0x001E5C80 (sub_001E5C80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001AC7D0 (Proto 0x001AC7D0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_005FF200 (Proto 0x001E5C80, 92 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00602860(int);
    void sub_00602930(int, int);
};

extern "C" int DAT_0082C020;
extern "C" int __cdecl sub_006DC230(int, int);

void __cdecl sub_005FF200(int a1, int a2, int a3)
{
    int r_eax, r_edi, t3;

    r_eax = *(int*)(a3 + 4);
    r_eax = sub_006DC230(r_eax, 0);
    r_eax = ((Object*)DAT_0082C020)->sub_00602860(r_eax);
    r_edi = r_eax;
    if (a2 > 2) {
        t3 = *(int*)(a3 + 8);
        if (!*(int*)(a3 + 8)) goto L_4C;
        if (!*(unsigned char*)t3) goto L_4C;
        r_eax = sub_006DC230(t3, 0);
        r_eax = ((Object*)DAT_0082C020)->sub_00602860(r_eax);
    }
L_4C:
    ((Object*)DAT_0082C020)->sub_00602930(r_edi, r_eax);
}
