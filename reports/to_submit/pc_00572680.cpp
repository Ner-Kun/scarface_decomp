// verify: python portal/verify.py reports/to_submit/pc_00572680.cpp --va 0x00572680 --bin pc --match 'sub_00572680'
// bin: pc
// va: 0x00572680
// unit: byte twin of xb 0x00164140 (sub_00164140): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as sub_00147DE0 (Proto 0x00147DE0), which was matched first;
// its addresses and names were swapped for this function's.
// sub_00572680 (Proto 0x00164140, 9 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" float DAT_00763FFC;

float __stdcall sub_00572680(int a1)
{
    return DAT_00763FFC;
}
