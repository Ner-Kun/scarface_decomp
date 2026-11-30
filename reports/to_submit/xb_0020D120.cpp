// verify: python portal/verify.py reports/to_submit/xb_0020D120.cpp --va 0x0020D120 --bin xb --match 'vfunc_04@VehiclePhysicsTemplate@'
// bin: xb
// va: 0x0020D120
// what: VehiclePhysicsTemplate: base step, resolves MaterialProperties, SimpleThrustProperties and DestroyPhysicsProperties, then 0xA6C40 on +0x24.
// unit: script-visible class virtuals (examiner WO19 list A: named fields from reports/script_fields_xb.json)
// tool: Claude Fable 5.2 (from the bytes)

class Class_000A6C40
{
public:
    void sub_000A6C40();
    int m_Field00;
};
extern "C" char DAT_003CD6F0[];
extern "C" char DAT_003CD6CC[];
extern "C" char DAT_003CD6A8[];
extern "C" void __cdecl sub_0020CEB0(const char* name, int* handle, int* target, const char* text);
extern "C" void __cdecl sub_0020CF30(const char* name, int* handle, int* target, const char* text);
extern "C" void __cdecl sub_0020CFB0(const char* name, int* handle, int* target, const char* text);

class VehiclePhysicsTemplate
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    void sub_0002B700(int a1);   // the base class step
    char m_pad04[0x20];
    Class_000A6C40 m_Field24;               // +0x24 (Gravity starts here)
    char m_pad28[0x0C];
    int m_Field34;                          // +0x34
    int m_Field38;                          // +0x38
    int m_Field3C;                          // +0x3C
    char m_pad40[0x14];
    const char* m_MaterialProperties;       // +0x54
    int m_Field58;                          // +0x58
    const char* m_SimpleThrustProperties;   // +0x5C
    int m_Field60;                          // +0x60
    char m_pad64[0x04];
    const char* m_DestroyPhysicsProperties; // +0x68
    int m_Field6C;                          // +0x6C
};

void VehiclePhysicsTemplate::vfunc_04(int a1)
{
    sub_0002B700(a1);
    sub_0020CEB0(m_MaterialProperties, &m_Field58, &m_Field34, DAT_003CD6F0);
    sub_0020CF30(m_SimpleThrustProperties, &m_Field60, &m_Field38, DAT_003CD6CC);
    sub_0020CFB0(m_DestroyPhysicsProperties, &m_Field6C, &m_Field3C, DAT_003CD6A8);
    m_Field24.sub_000A6C40();
}
