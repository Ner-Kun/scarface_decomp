// verify: python portal/verify.py reports/to_submit/pc_0059C360.cpp --va 0x0059C360 --bin pc --match 'sub_0059C360'
// bin: pc
// va: 0x0059C360
// unit: byte twin of xb 0x001887E0 (sub_001887E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00166690 (Proto 0x00166690), which was matched first;
// its addresses and names were swapped for this function's.
// sub_0059C360 (Proto 0x001887E0, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_0059C2E0(int);
};

extern "C" int __cdecl sub_0059BFC0(void);

int __cdecl sub_0059C360(int a1)
{
    int r_esi;

    if (!a1) {
        return 0;
    }
    r_esi = sub_0059BFC0();
    if (r_esi) {
        if (((Object*)r_esi)->sub_0059C2E0(a1)) goto L_27;
        r_esi = 0;
    }
L_27:
    return r_esi;
}
