// verify: python portal/verify.py reports/to_submit/pc_0050F020.cpp --va 0x0050F020 --bin pc --match 'sub_0050F020'
// bin: pc
// va: 0x0050F020
// unit: byte twin of xb 0x00106710 (sub_00106710): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0050F020 (0x00106710, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_004FE460();
};

extern "C" int __cdecl sub_0050D6C0(void);

int __cdecl sub_0050F020(void)
{
    return *(int*)(((Object*)sub_0050D6C0())->sub_004FE460() + 204);
}
