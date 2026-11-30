// verify: python portal/verify.py reports/to_submit/pc_005FEE00.cpp --va 0x005FEE00 --bin pc --match 'sub_005FEE00'
// bin: pc
// va: 0x005FEE00
// what: Sets the script field mission of PropSpawnObject (the accessor its field table registers).
// how: twin
// unit: byte twin of xb 0x001E5950 (sub_001E5950): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005FEE00 (0x001E5950, 64 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_005FD1C0(int, int);
};

extern "C" void __cdecl sub_0063EBE0(int, int, int);

void __cdecl sub_005FEE00(int a1, int a2)
{
    int local_4, local_8;

    local_4 = 0;
    local_8 = 1;
    sub_0063EBE0(a2, (int)(&local_4), (int)(&local_8));
    ((Object*)a1)->sub_005FD1C0(local_4, local_8);
}
