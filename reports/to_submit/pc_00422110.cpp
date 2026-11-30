// verify: python portal/verify.py reports/to_submit/pc_00422110.cpp --va 0x00422110 --bin pc --match 'sub_00422110'
// bin: pc
// va: 0x00422110
// unit: byte twin of xb 0x00014F30 (sub_00014F30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00422110 (0x00014F30, 50 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00420AE0(int);
};

int __cdecl sub_00422110(int a1, int a2, int a3)
{
    int r_edi, r_esi;

    r_esi = a1;
    if (a1 != a2) {
        r_edi = a3;
        do {
            ((Object*)r_edi)->sub_00420AE0(r_esi);
            r_esi += 72;
            r_edi += 72;
        } while (r_esi != a2);
        return r_edi;
    }
    return a3;
}
