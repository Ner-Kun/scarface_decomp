// verify: python portal/verify.py reports/to_submit/pc_0040F3A0.cpp --va 0x0040F3A0 --bin pc --match 'vfunc_01@Collidable@@|vfunc_01@Collidable@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0040F3A0
// what: Releases one reference to a loaded object; at the last one it marks it and deletes it.
// how: twin
// unit: same source as xb 0x00011930 (Collidable::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (examiner listing A5 and J10.6 R1; decomp.me preset 266 score 0) (the xb match), carried over by port_twins.py

class LoadObject_0040F3A0
{
public:
    virtual void vfunc_00();
    virtual void sub_0040F3A0();
    virtual unsigned int vfunc_02();
    virtual ~LoadObject_0040F3A0();

    unsigned int m_Count; // +0x04
};

void LoadObject_0040F3A0::sub_0040F3A0()
{
    if (m_Count < 2)
    {
        m_Count = 0x08000000;
        delete this;
    }
    else
    {
        m_Count--;
    }
}
