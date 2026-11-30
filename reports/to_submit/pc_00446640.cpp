// verify: python portal/verify.py reports/to_submit/pc_00446640.cpp --va 0x00446640 --bin pc --match 'sub_00446640'
// bin: pc
// va: 0x00446640
// what: Returns its own address, which serves as a unique tag for a type.
// how: twin
// unit: byte twin of xb 0x0002D5B0 (sub_0002D5B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_000111A0 (0x000111A0), which was matched first;
// its addresses and names were swapped for this function's.
// Returns its own address: a unique tag for a type, compared by pointer.
extern "C" const void* __cdecl sub_00446640(void)
{
    return (const void*)&sub_00446640;
}
