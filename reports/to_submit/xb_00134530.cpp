// verify: python portal/verify.py reports/to_submit/xb_00134530.cpp --va 0x00134530 --bin xb --match 'vfunc_03@Mod_CanUseCover@AICommandMods@'
// bin: xb
// va: 0x00134530
// what: Gets an object from its second argument (0x1655C0) and hands the flag at +0x09 to that object's 0xF0FB0.
// unit: twin of 0x0002A9E0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_000F0FB0
{
public:
    void sub_000F0FB0(bool value);
};

class Class_001655C0
{
public:
    Class_000F0FB0* sub_001655C0();
};

namespace AICommandMods {

class Mod_CanUseCover
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int a1, Class_001655C0* a2);
    int m_Field04;               // +0x04
    char m_Field08;              // +0x08
    bool m_Field09;              // +0x09
};

void Mod_CanUseCover::vfunc_03(int a1, Class_001655C0* a2)
{
    Class_000F0FB0* target = a2->sub_001655C0();
    target->sub_000F0FB0(m_Field09);
}

}
