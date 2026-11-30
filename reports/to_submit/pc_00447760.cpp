// verify: python portal/verify.py reports/to_submit/pc_00447760.cpp --va 0x00447760 --bin pc --match 'sub_00447760'
// bin: pc
// va: 0x00447760
// what: Script command ScriptObject::SetDataField: sets one of the object's named data fields (the name is turned into its key) to the script's value.
// how: twin
// unit: byte twin of xb 0x0002E040 (sub_0002E040): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00447760 (0x0002E040, 35 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00444EA0(int, int, int);
};

extern "C" int __cdecl sub_00498B10(int, int);

void __cdecl sub_00447760(int a1, int a2, int a3)
{
    ((Object*)a1)->sub_00444EA0(sub_00498B10(*(int*)(a3 + 8), 0), 0, *(int*)(a3 + 12));
}
