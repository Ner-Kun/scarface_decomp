// verify: python portal/verify.py reports/to_submit/pc_004208D0.cpp --va 0x004208D0 --bin pc --match 'sub_004208D0'
// bin: pc
// va: 0x004208D0
// unit: byte twin of xb 0x00012230 (sub_00012230): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004208D0 (0x00012230, 18 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_004208D0(int a1, int a2)
{
    int r_eax;

    r_eax = a1;
    if (a1) {
        r_eax = *(int*)r_eax;
        *(int*)(r_eax + 20) = a2;
    }
    return r_eax;
}
