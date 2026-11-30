// verify: python portal/verify.py reports/to_submit/pc_004F26A0.cpp --va 0x004F26A0 --bin pc --match 'sub_004F26A0'
// bin: pc
// va: 0x004F26A0
// unit: byte twin of xb 0x0022E1A0 (sub_0022E1A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_001ED370 (Proto 0x001ED370), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004F26A0 (Proto 0x0022E1A0, 50 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007C7D50;
extern "C" int DAT_00822C18;
extern "C" int __cdecl sub_0043CC30(int);

int __cdecl sub_004F26A0(void)
{
    int r_eax, t1;

    r_eax = *(int*)(DAT_00822C18 + 92);
    t1 = DAT_00822C18 + 92;
    if (r_eax != 2) {
        if (r_eax != 3) goto L_30;
        r_eax = DAT_007C7D50;
        r_eax = sub_0043CC30(r_eax);
        if (r_eax == -1) goto L_30;
        *(int*)t1 = 0;
    }
L_30:
    return r_eax;
}
