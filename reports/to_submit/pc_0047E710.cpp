// verify: python portal/verify.py reports/to_submit/pc_0047E710.cpp --va 0x0047E710 --bin pc --match 'sub_0047E710'
// bin: pc
// va: 0x0047E710
// what: Turns its argument into a table index (0x61640, with what 0xCB9A0 returns) and goes on to the table look-up 0x615C0.
// how: twin
// unit: byte twin of xb 0x000631B0 (xb_000631B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" int __cdecl sub_0042BF10();
extern "C" int __cdecl sub_0047CA30(int a1, int a2);
extern "C" int __cdecl sub_0047C900(int index);

int __cdecl sub_0047E710(int a1)
{
    return sub_0047C900(sub_0047CA30(sub_0042BF10(), a1));
}
