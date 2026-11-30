// verify: python portal/verify.py reports/to_submit/pc_00719C60.cpp --va 0x00719C60 --bin pc --match 'sub_00719C60'
// bin: pc
// va: 0x00719C60
// what: Start-up code: stores the cosine of the constant 1.8762290477752686 (0x3A64F0) in the global 0x48760C.
// how: twin
// unit: byte twin of xb 0x00315AB0 (xb_00315AB0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" double __cdecl cos(double value);
#pragma intrinsic(cos)

extern "C" float DAT_007FD304;

void __cdecl sub_00719C60()
{
    DAT_007FD304 = (float)cos(1.8762290477752686);
}
