// verify: python portal/verify.py reports/to_submit/pc_004D2F00.cpp --va 0x004D2F00 --bin pc --match 'sub_004D2F00'
// bin: pc
// va: 0x004D2F00
// unit: byte twin of xb 0x000AD850 (sub_000AD850): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_000A0DE0 (Proto 0x000A0DE0), which was matched first;
// its addresses and names were swapped for this function's.

// sub_004D2F00 (Proto 0x000AD850, 101 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00462170(int, int);
extern "C" void __cdecl sub_00462340(int);
extern "C" int __cdecl sub_00466600(int, int, int, int, int, int);
extern "C" int __cdecl sub_0047E750(int);

void __stdcall sub_004D2F00(int a1, int a2, int a3, int a4, int a5, int a6)
{
    int t3;

    if (*(int*)a1) {
        sub_00462340(a1);
        *(int*)a1 = 0;
    }
    if (a2) {
        if (!*(unsigned char*)a2) goto L_60;
        t3 = sub_00466600(a2, a4, a5, a6, sub_0047E750(a3), 0);
        *(int*)a1 = t3;
        if (!t3) goto L_60;
        sub_00462170(t3, 0);
    }
L_60:
    ;
}
