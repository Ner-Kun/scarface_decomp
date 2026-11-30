// verify: python portal/verify.py reports/to_submit/pc_004ABC30.cpp --va 0x004ABC30 --bin pc --match 'sub_004ABC30'
// bin: pc
// va: 0x004ABC30
// what: Returns the flag byte at +0x44 of the object the global 0x48115C points to.
// how: twin
// unit: byte twin of xb 0x000870B0 (xb_000870B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int DAT_0081CDAC;

bool __cdecl sub_004ABC30(void)
{
    return *(bool*)(DAT_0081CDAC + 68);
}
