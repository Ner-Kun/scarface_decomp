// verify: python portal/verify.py reports/to_submit/pc_00484EA0.cpp --va 0x00484EA0 --bin pc --match 'sub_00484EA0'
// bin: pc
// va: 0x00484EA0
// unit: byte twin of xb 0x000C7000 (sub_000C7000): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as sub_0001E5D0 (0x0001E5D0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00484EA0 (0x000C7000, 6 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_00811E0C;

int __cdecl sub_00484EA0(void)
{
    return DAT_00811E0C;
}
