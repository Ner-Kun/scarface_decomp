// verify: python portal/verify.py reports/to_submit/pc_005873F0.cpp --va 0x005873F0 --bin pc --match 'sub_005873F0'
// bin: pc
// va: 0x005873F0
// unit: byte twin of xb 0x001781D0 (sub_001781D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_000209E0 (0x000209E0), which was matched first;
// its addresses and names were swapped for this function's.
struct Object
{
    void sub_00572890();
};

void __cdecl sub_005873F0(Object* object)
{
    object->sub_00572890();
}
