// verify: python portal/verify.py reports/to_submit/pc_006094B0.cpp --va 0x006094B0 --bin pc --match 'sub_006094B0'
// bin: pc
// va: 0x006094B0
// unit: byte twin of xb 0x001EEA60 (sub_001EEA60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_000209E0 (0x000209E0), which was matched first;
// its addresses and names were swapped for this function's.
struct Object
{
    void sub_0060D870();
};

void __cdecl sub_006094B0(Object* object)
{
    object->sub_0060D870();
}
