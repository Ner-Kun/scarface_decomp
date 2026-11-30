// verify: python portal/verify.py reports/to_submit/pc_00604510.cpp --va 0x00604510 --bin pc --match 'sub_00604510'
// bin: pc
// va: 0x00604510
// what: Gets the script field cleanupPolicy of SpawnObject (the accessor its field table registers).
// how: twin
// unit: same source as xb 0x001EA1A0 (sub_001EA1A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00604510 (0x001EA1A0, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" int DAT_007DCD44[];

int __cdecl sub_00604510(int a1)
{
    return DAT_007DCD44[*(char*)(a1 + 118)];
}
