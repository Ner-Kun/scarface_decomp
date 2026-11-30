// verify: python portal/verify.py reports/to_submit/pc_005C8980.cpp --va 0x005C8980 --bin pc --match 'sub_005C8980'
// bin: pc
// va: 0x005C8980
// unit: byte twin of xb 0x0019AB30 (sub_0019AB30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005C8980 (0x0019AB30, 107 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_005A52B0(int);
    void sub_005C7600(int, int, int, int);
};

extern "C" int DAT_00753D14[];
extern "C" int DAT_00827508;
extern "C" void __cdecl sub_005C8800(int, int, int, int, int, int, int, int, int, int);

void __cdecl sub_005C8980(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
    int t2;

    sub_005C8800(a1, a2, a3, a4, a5, 0, 0, a8, a9, a10);
    if ((unsigned char)a1) {
        t2 = ((Object*)DAT_00827508)->sub_005A52B0(DAT_00753D14[a2]);
        if (!t2) goto L_66;
        ((Object*)t2)->sub_005C7600(a9, a6, a7, a5);
    }
L_66:
    ;
}
