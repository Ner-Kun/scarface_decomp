// verify: python portal/verify.py reports/to_submit/pc_00635960.cpp --va 0x00635960 --bin pc --match 'sub_00635960'
// bin: pc
// va: 0x00635960
// unit: byte twin of xb 0x00216750 (sub_00216750): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_00635960 (0x00216750, 35 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00636650();
};

bool __cdecl sub_00635960(int a1)
{
    if (((Object*)a1)->sub_00636650()) {
        return *(bool*)(((Object*)a1)->sub_00636650() + 1598);
    }
    return false;
}
