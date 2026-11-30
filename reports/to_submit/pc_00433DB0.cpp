// verify: python portal/verify.py reports/to_submit/pc_00433DB0.cpp --va 0x00433DB0 --bin pc --match 'sub_00433DB0'
// bin: pc
// va: 0x00433DB0
// unit: byte twin of xb 0x00020B80 (sub_00020B80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_00011710 (0x00011710), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00433DB0 (0x00020B80, 10 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" bool DAT_007BD438;

bool __cdecl sub_00433DB0(bool a1)
{
    DAT_007BD438 = a1;
    return a1;
}
