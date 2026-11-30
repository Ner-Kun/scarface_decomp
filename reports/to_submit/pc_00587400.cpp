// verify: python portal/verify.py reports/to_submit/pc_00587400.cpp --va 0x00587400 --bin pc --match 'sub_00587400'
// bin: pc
// va: 0x00587400
// unit: byte twin of xb 0x001781E0 (sub_001781E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_000209E0 (0x000209E0), which was matched first;
// its addresses and names were swapped for this function's.
struct Object
{
    void sub_00572980();
};

void __cdecl sub_00587400(Object* object)
{
    object->sub_00572980();
}
