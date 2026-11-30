// verify: python portal/verify.py reports/to_submit/pc_00461E40.cpp --va 0x00461E40 --bin pc --match 'sub_00461E40'
// bin: pc
// va: 0x00461E40
// unit: byte twin of xb 0x00048140 (sub_00048140): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00461E40 (0x00048140, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_008111D0;

int __cdecl sub_00461E40(int a1)
{
    *(int*)(*(int*)(DAT_008111D0 + 16) + 16) = a1;
    *(int*)(*(int*)(DAT_008111D0 + 28) + 3124) = a1;
    return a1;
}
