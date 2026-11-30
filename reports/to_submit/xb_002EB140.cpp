// verify: python portal/verify.py reports/to_submit/xb_002EB140.cpp --va 0x002EB140 --bin xb --match 'sub_002EB140'
// bin: xb
// va: 0x002EB140
// what: Hands its first argument to slot 5 of the object at +0x18 of its second, and returns true.
// unit: twin of 0x002444F0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Object_002EB140
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05(int a1);   // +0x14
};

struct Holder_002EB140
{
    char m_pad00[0x18];
    Object_002EB140* m_Field18;  // +0x18
};

bool __cdecl sub_002EB140(int a1, Holder_002EB140* holder)
{
    holder->m_Field18->vfunc_05(a1);
    return true;
}
