// verify: python portal/verify.py reports/to_submit/pc_004463A0.cpp --va 0x004463A0 --bin pc --match 'sub_004463A0'
// bin: pc
// va: 0x004463A0
// what: Returns its own address, which serves as a unique tag for a type.
// how: twin
// unit: byte twin of xb 0x0002D390 (sub_0002D390): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_000111A0 (0x000111A0), which was matched first;
// its addresses and names were swapped for this function's.
// Returns its own address: a unique tag for a type, compared by pointer.
extern "C" const void* __cdecl sub_004463A0(void)
{
    return (const void*)&sub_004463A0;
}
