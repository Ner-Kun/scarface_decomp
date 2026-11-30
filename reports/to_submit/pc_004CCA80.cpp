// verify: python portal/verify.py reports/to_submit/pc_004CCA80.cpp --va 0x004CCA80 --bin pc --match 'sub_004CCA80'
// bin: pc
// va: 0x004CCA80
// what: Computes the cosine of the angle in degrees at +0x00 and stores it at +0x04.
// how: twin
// unit: byte twin of xb 0x000A82E0 (sub_000A82E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

#include <math.h>
#pragma intrinsic(cos)

class Class_004CCA80
{
public:
    void sub_004CCA80();
    float m_AngleDeg; // +0x00
    float m_CosAngle; // +0x04
};

void Class_004CCA80::sub_004CCA80()
{
    m_CosAngle = (float)cos(m_AngleDeg * 0.017453292f);
}
