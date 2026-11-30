// verify: python portal/verify.py reports/to_submit/pc_005A3C40.cpp --va 0x005A3C40 --bin pc --match 'sub_005A3C40'
// bin: pc
// va: 0x005A3C40
// unit: byte twin of xb 0x00193540 (sub_00193540): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_0016E4A0 (Proto 0x0016E4A0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_005A3C40 (Proto 0x00193540, 21 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_0047FD90(int, int);

void __stdcall sub_005A3C40(int a1, int a2)
{
    sub_0047FD90(a1, a2);
}
