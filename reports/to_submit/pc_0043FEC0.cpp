// verify: python portal/verify.py reports/to_submit/pc_0043FEC0.cpp --va 0x0043FEC0 --bin pc --match 'sub_0043FEC0'
// bin: pc
// va: 0x0043FEC0
// unit: byte twin of xb 0x000838E0 (sub_000838E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0043FEC0 (0x000838E0, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

int __cdecl sub_0043FEC0(int a1, int a2)
{
    if (a1) {
        *(unsigned short*)a1 = *(unsigned short*)a2;
    }
    return a1;
}
