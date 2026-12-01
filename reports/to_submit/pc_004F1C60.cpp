// verify: python portal/verify.py reports/to_submit/pc_004F1C60.cpp --va 0x004F1C60 --bin pc --match 'sub_004F1C60@Class_004F1C60' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004F1C60
// what: Calls slot 3 of the current entry (index at +0x44) of the pointer table at +0x4C, when that entry is set.
// how: twin
// unit: same source as xb 0x0022D750 (xb_0022D750): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Object_004F1C60
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();     // +0x0C
};

class Class_004F1C60
{
public:
    void sub_004F1C60();
    char m_pad00[0x44];
    int m_Field44;               // +0x44
    int m_Field48;               // +0x48
    Object_004F1C60* m_Field4C[1];   // +0x4C
};

void Class_004F1C60::sub_004F1C60()
{
    if (m_Field4C[m_Field44]) {
        m_Field4C[m_Field44]->vfunc_03();
    }
}
