// verify: python portal/verify.py reports/to_submit/pc_00719C90.cpp --va 0x00719C90 --bin pc --match 'sub_00719C90'
// bin: pc
// va: 0x00719C90
// what: Start-up code: stores the cosine of the constant 0.5235987901687622 (0x3A4F10) in the global 0x487618.
// how: twin
// unit: byte twin of xb 0x00315AE0 (xb_00315AE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" double __cdecl cos(double value);
#pragma intrinsic(cos)

extern "C" float DAT_007FD310;

void __cdecl sub_00719C90()
{
    DAT_007FD310 = (float)cos(0.5235987901687622);
}
