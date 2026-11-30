// verify: python portal/verify.py reports/to_submit/pc_00719C70.cpp --va 0x00719C70 --bin pc --match 'sub_00719C70'
// bin: pc
// va: 0x00719C70
// what: Start-up code: stores the cosine of the constant 1.7453292608261108 (0x3A64F8) in the global 0x487610.
// how: twin
// unit: byte twin of xb 0x00315AC0 (xb_00315AC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" double __cdecl cos(double value);
#pragma intrinsic(cos)

extern "C" float DAT_007FD308;

void __cdecl sub_00719C70()
{
    DAT_007FD308 = (float)cos(1.7453292608261108);
}
