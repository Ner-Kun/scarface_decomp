// verify: python portal/verify.py reports/to_submit/pc_006C04D0.cpp --va 0x006C04D0 --bin pc --match 'sub_006C04D0'
// bin: pc
// va: 0x006C04D0
// unit: byte twin of xb 0x002C96C0 (sub_002C96C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0028B9A0 (Proto 0x0028B9A0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006C04D0 (Proto 0x002C96C0, 65 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" char DAT_0076FBBC[];
extern "C" void __cdecl sub_006BD610(int, int);

int __cdecl sub_006C04D0(int a1, int a2)
{
    int r_esi;
    unsigned char t1, t2, t3;

    r_esi = *(unsigned char*)a2;
    t1 = *(unsigned char*)(a2 + 3);
    t2 = *(unsigned char*)(a2 + 1);
    t3 = *(unsigned char*)(a2 + 2);
    r_esi <<= 8;
    r_esi += t2;
    r_esi <<= 8;
    r_esi += t3;
    r_esi <<= 8;
    r_esi += t1;
    if ((unsigned int)r_esi > (unsigned int)0x7FFFFFFF) {
        sub_006BD610(a1, (int)DAT_0076FBBC);
    }
    return r_esi;
}
