// verify: python portal/verify.py reports/to_submit/pc_0047BF70.cpp --va 0x0047BF70 --bin pc --match 'vfunc_01@CementLoadTracker@@|vfunc_01@CementLoadTracker@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0047BF70
// what: Decrements the reference count at +0x04 and deletes the CementLoadTracker when it reaches zero.
// how: twin
// unit: same source as xb 0x00060C80 (CementLoadTracker::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

class CementLoadTracker
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual ~CementLoadTracker();
    int m_RefCount; // +0x04
};

void CementLoadTracker::vfunc_01()
{
    if (--m_RefCount == 0) {
        m_RefCount = 0x02222222;
        delete this;
    }
}
