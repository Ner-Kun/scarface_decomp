// verify: python portal/verify.py reports/to_submit/pc_0062D220.cpp --va 0x0062D220 --bin pc --match 'sub_0062D220'
// bin: pc
// va: 0x0062D220
// what: Sets the script field requiredDriver of VehicleTemplate (the accessor its field table registers).
// how: twin
// unit: byte twin of xb 0x0020EDB0 (sub_0020EDB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0062D220 (0x0020EDB0, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_006027F0(int, int);
};

extern "C" int DAT_0082C020;

void __cdecl sub_0062D220(int a1, int a2)
{
    *(int*)(a1 + 212) = ((Object*)DAT_0082C020)->sub_006027F0(a2, 0);
}
