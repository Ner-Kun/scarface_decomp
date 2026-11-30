// verify: python portal/verify.py reports/to_submit/pc_0047E6C0.cpp --va 0x0047E6C0 --bin pc --match 'sub_0047E6C0'
// bin: pc
// va: 0x0047E6C0
// what: Calls sub_00061810(a1) if the argument is non-null, otherwise returns -1.
// how: twin
// unit: byte twin of xb 0x00063160 (sub_00063160): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

extern "C" int __cdecl sub_0047CCD0(void* arg);

int __cdecl sub_0047E6C0(void* arg)
{
    int result = -1;
    if (arg) {
        result = sub_0047CCD0(arg);
    }
    return result;
}
