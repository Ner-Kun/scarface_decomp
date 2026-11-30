// verify: python portal/verify.py reports/to_submit/pc_0047E6E0.cpp --va 0x0047E6E0 --bin pc --match 'sub_0047E6E0'
// bin: pc
// va: 0x0047E6E0
// what: Forwards a non-negative 16-bit integer argument to sub_000616E0, or returns 0 when it is negative.
// how: twin
// unit: byte twin of xb 0x00063180 (sub_00063180): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

extern "C" int __cdecl sub_0047CAD0(short value);

int __cdecl sub_0047E6E0(short value)
{
    int result = 0;
    if (value >= 0)
        result = sub_0047CAD0(value);
    return result;
}
