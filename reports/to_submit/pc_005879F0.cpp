// verify: python portal/verify.py reports/to_submit/pc_005879F0.cpp --va 0x005879F0 --bin pc --match 'sub_005879F0'
// bin: pc
// va: 0x005879F0
// what: Script command CharacterObject::IsWallCoverAvailable: returns the cover system's answer to whether wall cover is available.
// how: twin
// unit: byte twin of xb 0x00178760 (sub_00178760): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_005879F0 (0x00178760, 16 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    bool sub_0056C130();
};

extern "C" int __cdecl sub_0056C6E0(void);

int __cdecl sub_005879F0(void)
{
    return (unsigned char)((Object*)sub_0056C6E0())->sub_0056C130();
}
