// verify: python portal/verify.py reports/to_submit/pc_00719CA0.cpp --va 0x00719CA0 --bin pc --match 'sub_00719CA0'
// bin: pc
// va: 0x00719CA0
// what: Start-up code: stores the cosine of the constant -0.5235987901687622 (0x3A6508) in the global 0x48761C.
// how: twin
// unit: byte twin of xb 0x00315AF0 (xb_00315AF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" double __cdecl cos(double value);
#pragma intrinsic(cos)

extern "C" float DAT_007FD314;

void __cdecl sub_00719CA0()
{
    DAT_007FD314 = (float)cos(-0.5235987901687622);
}
