// verify: python portal/verify.py reports/to_submit/pc_004092C0.cpp --va 0x004092C0 --bin pc --match 'sub_004092C0'
// bin: pc
// va: 0x004092C0
// unit: byte twin of xb 0x000D6DB0 (sub_000D6DB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00034FB0 (0x00034FB0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_004092C0 (0x000D6DB0, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007FD218[];

int __cdecl sub_004092C0(int a1)
{
    return DAT_007FD218[a1];
}
