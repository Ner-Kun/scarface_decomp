// verify: python portal/verify.py reports/to_submit/pc_006EE890.cpp --va 0x006EE890 --bin pc --match 'sub_006EE890'
// bin: pc
// va: 0x006EE890
// unit: byte twin of xb 0x002CF980 (sub_002CF980): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_006EE890 (0x002CF980, 23 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007F6834;

void __cdecl sub_006EE890(int a1, int a2)
{
    ((void (__cdecl*)(int, int, int))*(int*)(DAT_007F6834 + 8))(DAT_007F6834, a1, a2);
}
