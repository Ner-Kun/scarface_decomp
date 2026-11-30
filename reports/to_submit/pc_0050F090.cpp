// verify: python portal/verify.py reports/to_submit/pc_0050F090.cpp --va 0x0050F090 --bin pc --match 'sub_0050F090'
// bin: pc
// va: 0x0050F090
// what: Computes the cosine of the float angle argument and writes it to the output pointer.
// how: twin
// unit: byte twin of xb 0x00106780 (sub_00106780): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

#include <math.h>
#pragma intrinsic(cos)

void __cdecl sub_0050F090(float* out, float angle)
{
    *out = (float)cos(angle);
}
