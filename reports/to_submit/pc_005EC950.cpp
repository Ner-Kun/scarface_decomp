// verify: python portal/verify.py reports/to_submit/pc_005EC950.cpp --va 0x005EC950 --bin pc --match 'sub_005EC950'
// bin: pc
// va: 0x005EC950
// unit: byte twin of xb 0x001D3970 (sub_001D3970): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005EC950 (0x001D3970, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_005EC950(int a1, int a2)
{
    int r_eax;

    r_eax = a2;
    if (a1 > a2) {
        r_eax -= a1;
        r_eax += 2400;
        return r_eax;
    }
    r_eax -= a1;
    return r_eax;
}
