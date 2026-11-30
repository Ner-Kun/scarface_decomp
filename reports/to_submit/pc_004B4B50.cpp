// verify: python portal/verify.py reports/to_submit/pc_004B4B50.cpp --va 0x004B4B50 --bin pc --match 'sub_004B4B50'
// bin: pc
// va: 0x004B4B50
// unit: byte twin of xb 0x000904C0 (sub_000904C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_004B4B50 (0x000904C0, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_0081D624;

int __cdecl sub_004B4B50(bool a1)
{
    int r_eax;

    r_eax = DAT_0081D624;
    if (r_eax) {
        *(bool*)(r_eax + 8) = a1;
    }
    return r_eax;
}
