// verify: python portal/verify.py reports/to_submit/pc_006ECCC0.cpp --va 0x006ECCC0 --bin pc --match 'vfunc_01@GlobalVehicleSound@@|vfunc_01@GlobalVehicleSound@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006ECCC0
// what: Releases one reference to an om::Entity; at the last one it destroys it.
// how: twin
// unit: same source as xb 0x002CF0E0 (GlobalVehicleSound::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (examiner listing A5 and J10.6 R1; decomp.me preset 266 score 0) (the xb match), carried over by port_twins.py

class Entity_006ECCC0
{
public:
    virtual void vfunc_00();
    virtual void sub_006ECCC0();
    virtual unsigned int vfunc_02();
    virtual void vfunc_03(int flags);

    char m_pad04[0x1C];
    unsigned short m_Count; // +0x20
};

void Entity_006ECCC0::sub_006ECCC0()
{
    if (m_Count == 1)
    {
        vfunc_03(1);
    }
    else
    {
        m_Count--;
    }
}
