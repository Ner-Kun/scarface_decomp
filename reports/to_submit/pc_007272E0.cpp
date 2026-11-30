// verify: python portal/verify.py reports/to_submit/pc_007272E0.cpp --va 0x007272E0 --bin pc --match 'sub_007272E0'
// bin: pc
// va: 0x007272E0
// unit: byte twin of xb 0x0031CE50 (sub_0031CE50): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_002E9FC0 (Proto 0x002E9FC0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_007272E0 (Proto 0x0031CE50, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007DDBF0;
extern "C" int DAT_0082CCC8;
extern "C" int __cdecl sub_006DC230(int, int);

int __cdecl sub_007272E0(void)
{
    int r_eax;

    r_eax = DAT_007DDBF0;
    if (r_eax) {
        if (!*(unsigned char*)r_eax) goto L_1E;
        r_eax = sub_006DC230(r_eax, 0);
        DAT_0082CCC8 = r_eax;
    }
L_1E:
    return r_eax;
}
