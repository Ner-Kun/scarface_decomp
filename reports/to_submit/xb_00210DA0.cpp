// verify: python portal/verify.py reports/to_submit/xb_00210DA0.cpp --va 0x00210DA0 --bin xb --match 'vfunc_04@VehicleExhaustProperties@'
// bin: xb
// va: 0x00210DA0
// what: VehicleExhaustProperties: base step (0x2B700), resolves NormalExhaustEffectName and FireExhaustEffectName (0x20FD30) into +0x28 / +0x2C, then 0x2A9290 on +0x20.
// unit: script-visible class virtuals (examiner WO19 list A: named fields from reports/script_fields_xb.json)
// tool: Claude Fable 5.2 (from the bytes)

class Class_002A9290
{
public:
    void sub_002A9290();
    int m_Field00;
};
extern "C" char DAT_003CEBF0[];
extern "C" char DAT_003CEBD0[];
extern "C" void __cdecl sub_0020FD30(const char* name, int* handle, int* target, const char* text);

class VehicleExhaustProperties
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    void sub_0002B700(int a1);   // the base class step
    char m_pad04[0x1C];
    Class_002A9290 m_Field20;                // +0x20 (ExhaustLocatorJoint1 starts here)
    int m_Field24;                           // +0x24
    int m_Field28;                           // +0x28
    int m_Field2C;                           // +0x2C
    char m_pad30[0x10];
    const char* m_NormalExhaustEffectName;   // +0x40
    int m_Field44;                           // +0x44
    const char* m_FireExhaustEffectName;     // +0x48
    int m_Field4C;                           // +0x4C
};

void VehicleExhaustProperties::vfunc_04(int a1)
{
    sub_0002B700(a1);
    sub_0020FD30(m_NormalExhaustEffectName, &m_Field44, &m_Field28, DAT_003CEBF0);
    sub_0020FD30(m_FireExhaustEffectName, &m_Field4C, &m_Field2C, DAT_003CEBD0);
    m_Field20.sub_002A9290();
}
