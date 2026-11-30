// verify: python portal/verify.py reports/to_submit/pc_006EF2C0.cpp --va 0x006EF2C0 --bin pc --match 'sub_006EF2C0'
// bin: pc
// va: 0x006EF2C0
// unit: byte twin of xb 0x002D16A0 (sub_002D16A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00295CD0 (Proto 0x00295CD0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_006EF2C0 (Proto 0x002D16A0, 67 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0085D108;
extern "C" int DAT_0085D10C;
extern "C" int DAT_0085D110;
extern "C" int DAT_0085D114;
extern "C" int DAT_0085D118;
extern "C" int DAT_0085D11C;

int __cdecl sub_006EF2C0(int a1, int a2)
{
    int r_eax;

    r_eax = a1;
    if (a1) {
        DAT_0085D108 = *(int*)r_eax;
        DAT_0085D10C = *(int*)(r_eax + 4);
        r_eax = *(int*)(r_eax + 8);
        DAT_0085D110 = r_eax;
    }
    r_eax = a2;
    if (a2) {
        DAT_0085D114 = *(int*)r_eax;
        DAT_0085D118 = *(int*)(r_eax + 4);
        r_eax = *(int*)(r_eax + 8);
        DAT_0085D11C = r_eax;
    }
    return r_eax;
}
