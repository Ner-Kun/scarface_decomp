// verify: python portal/verify.py reports/to_submit/pc_00609450.cpp --va 0x00609450 --bin pc --match 'sub_00609450'
// bin: pc
// va: 0x00609450
// unit: byte twin of xb 0x001EEA00 (sub_001EEA00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_000209E0 (0x000209E0), which was matched first;
// its addresses and names were swapped for this function's.
struct Object
{
    void sub_0060D880();
};

void __cdecl sub_00609450(Object* object)
{
    object->sub_0060D880();
}
