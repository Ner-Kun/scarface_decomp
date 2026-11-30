// verify: python portal/verify.py reports/to_submit/pc_00420830.cpp --va 0x00420830 --bin pc --match 'sub_00420830'
// bin: pc
// va: 0x00420830
// unit: byte twin of xb 0x000121C0 (sub_000121C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_000121A0 (0x000121A0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00420830 (0x000121C0, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00420230(int);
};

int __cdecl sub_00420830(int a1, int a2)
{
    int r_eax;

    r_eax = a1;
    if (a1) {
        r_eax = ((Object*)*(int*)r_eax)->sub_00420230(a2);
    }
    return r_eax;
}
