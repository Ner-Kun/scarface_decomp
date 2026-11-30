// verify: python portal/verify.py reports/to_submit/pc_004A2220.cpp --va 0x004A2220 --bin pc --match 'sub_004A2220'
// bin: pc
// va: 0x004A2220
// unit: byte twin of xb 0x0007E8A0 (sub_0007E8A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Same machine code as sub_000209E0 (0x000209E0), which was matched first;
// its addresses and names were swapped for this function's.
struct Object
{
    void sub_004A1DB0();
};

void __cdecl sub_004A2220(Object* object)
{
    object->sub_004A1DB0();
}
