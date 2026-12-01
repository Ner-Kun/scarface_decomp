// verify: python portal/verify.py reports/to_submit/pc_00542B80.cpp --va 0x00542B80 --bin pc --match 'vfunc_03@Mod_CanUseCover@AICommandMods@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00542B80
// what: Gets an object from its second argument (0x1655C0) and hands the flag at +0x09 to that object's 0xF0FB0.
// how: twin
// unit: same source as xb 0x00134530 (xb_00134530): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_004F9D10
{
public:
    void sub_004F9D10(bool value);
};

class Class_00574010
{
public:
    Class_004F9D10* sub_00574010();
};

namespace AICommandMods {

class Mod_CanUseCover
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int a1, Class_00574010* a2);
    int m_Field04;               // +0x04
    char m_Field08;              // +0x08
    bool m_Field09;              // +0x09
};

void Mod_CanUseCover::vfunc_03(int a1, Class_00574010* a2)
{
    Class_004F9D10* target = a2->sub_00574010();
    target->sub_004F9D10(m_Field09);
}

}
