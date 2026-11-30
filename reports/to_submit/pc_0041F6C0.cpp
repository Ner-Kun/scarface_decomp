// verify: python portal/verify.py reports/to_submit/pc_0041F6C0.cpp --va 0x0041F6C0 --bin pc --match 'sub_0041F6C0'
// bin: pc
// va: 0x0041F6C0
// what: Returns its own address, which serves as a unique tag for a type.
// how: twin
// unit: byte twin of xb 0x000111A0 (sub_000111A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Returns its own address: a unique tag for a type, compared by pointer.
extern "C" const void* __cdecl sub_0041F6C0(void)
{
    return (const void*)&sub_0041F6C0;
}
