// verify: python portal/verify.py reports/to_submit/pc_0061BFA0.cpp --va 0x0061BFA0 --bin pc --match 'vfunc_10@RandomWaterObjectTemplate@@|vfunc_10@RandomWaterObjectTemplate@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0061BFA0
// unit: same source as xb 0x00200D10 (RandomWaterObjectTemplate::vfunc_10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Gemini 4 Neon (the xb match), carried over by port_twins.py

// Same machine code as ParticleEffectTemplate::vfunc_10 (0x001FC110), which was matched first;
// its addresses and names were swapped for this function's.

struct Field24_0061BFA0
{
    void sub_004CCCB0(unsigned short value);
};

class RandomWaterObjectTemplate
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    char m_pad04[0x1C];
    unsigned short m_Field20; // +0x20
    bool m_Field22; // +0x22
    char m_pad23[0x1];
    Field24_0061BFA0 m_Field24; // +0x24
};

void RandomWaterObjectTemplate::vfunc_10()
{
    m_Field22 = true;
    m_Field24.sub_004CCCB0(m_Field20);
}
