// verify: python portal/verify.py reports/to_submit/pc_004D6DF0.cpp --va 0x004D6DF0 --bin pc --match 'vfunc_00@WheelCollisionCalculator@@|vfunc_00@WheelCollisionCalculator@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004D6DF0
// what: If m_Field04 is non-null, calls sub_000BCAD0 and stores its negated float result at +0x08.
// how: twin
// unit: same source as xb 0x000B2080 (WheelCollisionCalculator::vfunc_00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

class WheelCollisionCalculator
{
public:
    virtual void vfunc_00();
    float sub_004E1200();
    int m_Field04; // +0x04
    float m_Field08; // +0x08
};

void WheelCollisionCalculator::vfunc_00()
{
    if (m_Field04) {
        m_Field08 = -sub_004E1200();
    }
}
