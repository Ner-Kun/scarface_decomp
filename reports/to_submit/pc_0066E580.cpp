// verify: python portal/verify.py reports/to_submit/pc_0066E580.cpp --va 0x0066E580 --bin pc --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0066E580
// what: Empties an animation group: without a pool it deletes each channel and frees the list; with one it drops each channel and then the pool.
// how: twin
// unit: same source as xb 0x00275830 (xb_00275830): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" void __cdecl OperatorDelete(void* p);   // 0x27600

namespace pure3d {

// An animation group's channel: deleted through slot 0 when it owns itself, dropped through slot 1 when pooled.
class Class_0066E580
{
public:
    virtual void vfunc_00(int flags);   // its deleting destructor
    virtual void vfunc_01();            // drops a reference
};

// The member at +0x04: its teardown is the shared empty function 0x2A9290.
struct Struct_0066E580
{
    void sub_005E1BB0();
};

class AnimationGroup
{
public:
    virtual void vfunc_00(int flags);
    virtual void vfunc_01();
    Struct_0066E580 m_Field04;          // +0x04
    char m_pad05[0x07];
    unsigned int m_Count;               // +0x0C
    Class_0066E580** m_Channels;        // +0x10
    Class_0066E580* m_Pool;             // +0x14
};

void AnimationGroup::vfunc_01()
{
    if (!m_Pool)
    {
        for (unsigned int i = 0; i < m_Count; i++)
        {
            Class_0066E580* channel = m_Channels[i];
            if (channel)
                channel->vfunc_00(1);
        }
        OperatorDelete(m_Channels);
        return;
    }
    m_Field04.sub_005E1BB0();
    for (unsigned int i = 0; i < m_Count; i++)
        m_Channels[i]->vfunc_01();
    if (m_Pool)
    {
        m_Pool->vfunc_01();
        m_Pool = 0;
    }
}

}
