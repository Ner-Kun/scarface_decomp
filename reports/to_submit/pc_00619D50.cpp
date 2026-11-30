// verify: python portal/verify.py reports/to_submit/pc_00619D50.cpp --va 0x00619D50 --bin pc --match 'sub_00619D50'
// bin: pc
// va: 0x00619D50
// unit: byte twin of xb 0x001FEC40 (sub_001FEC40): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00619D50 (0x001FEC40, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_0061AFE0();
};

int __cdecl sub_00619D50(int a1)
{
    return *(int*)(((Object*)a1)->sub_0061AFE0() + 16);
}
