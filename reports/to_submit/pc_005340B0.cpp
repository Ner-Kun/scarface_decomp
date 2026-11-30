// verify: python portal/verify.py reports/to_submit/pc_005340B0.cpp --va 0x005340B0 --bin pc --match 'vfunc_46@AITask_MonitorCustomLoopState@@|vfunc_46@AITask_MonitorCustomLoopState@'
// bin: pc
// va: 0x005340B0
// what: Returns a copy of the three-number vector at +0x170.
// how: twin
// unit: byte twin of xb 0x001270B0 (AITask_MonitorCustomLoopState::vfunc_46): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (generated from the shape 'return a vector field', checked on decomp.me preset 266 by example) (the xb match), carried over by port_twins.py

struct Vector_005340B0 { float x, y, z; };

class Class_005340B0
{
public:
    Vector_005340B0 sub_005340B0();
    char m_pad00[0x170];
    Vector_005340B0 m_Field170; // +0x170
};

Vector_005340B0 Class_005340B0::sub_005340B0()
{
    return m_Field170;
}
