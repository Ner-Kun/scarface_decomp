// verify: python portal/verify.py reports/to_submit/pc_00463E60.cpp --va 0x00463E60 --bin pc --match 'sub_00463E60'
// bin: pc
// va: 0x00463E60
// unit: byte twin of xb 0x00049720 (sub_00049720): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00463E60 (0x00049720, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0046FBC0(int);
};

void __cdecl sub_00463E60(int a1, int a2)
{
    if (a1) {
        if (*(int*)(*(int*)(a1 + 4) + 84) != 512) goto L_1E;
        ((Object*)*(int*)(a1 + 4))->sub_0046FBC0(a2);
    }
L_1E:
    ;
}
