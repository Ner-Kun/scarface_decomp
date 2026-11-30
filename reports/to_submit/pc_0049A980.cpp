// verify: python portal/verify.py reports/to_submit/pc_0049A980.cpp --va 0x0049A980 --bin pc --match 'sub_0049A980'
// bin: pc
// va: 0x0049A980
// unit: byte twin of xb 0x00077810 (sub_00077810): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0049A980 (0x00077810, 42 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0081CBF8;

int __cdecl sub_0049A980(int a1)
{
    int r_eax;

    r_eax = a1;
    if (a1 == 1) {
        r_eax = DAT_0081CBF8;
        r_eax = *(int*)(r_eax + 3980);
        return r_eax;
    }
    if (r_eax == 2) {
        r_eax = *(int*)(DAT_0081CBF8 + 3984);
        return r_eax;
    }
    r_eax = 0;
    return r_eax;
}
