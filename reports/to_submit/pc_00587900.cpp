// verify: python portal/verify.py reports/to_submit/pc_00587900.cpp --va 0x00587900 --bin pc --match 'sub_00587900'
// bin: pc
// va: 0x00587900
// unit: byte twin of xb 0x00178670 (sub_00178670): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_000209E0 (0x000209E0), which was matched first;
// its addresses and names were swapped for this function's.
struct Object
{
    void sub_00576D10();
};

void __cdecl sub_00587900(Object* object)
{
    object->sub_00576D10();
}
