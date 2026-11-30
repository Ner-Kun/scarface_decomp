// verify: python portal/verify.py reports/to_submit/xb_0020D270.cpp --va 0x0020D270 --bin xb --match 'vfunc_04@VehicleInWaterProperties@'
// bin: xb
// va: 0x0020D270
// what: VehicleInWaterProperties: base step, resolves BuoyancySuspensionProperties (0x200EA0) and BuoyancyFeedbackProperties (0x200F20), then 0xA8FF0 on +0x20.
// unit: script-visible class virtuals (examiner WO19 list A: named fields from reports/script_fields_xb.json)
// tool: Claude Fable 5.2 (from the bytes)

class Class_000A8FF0
{
public:
    void sub_000A8FF0();
    int m_Field00;
};
extern "C" char DAT_003CBDE0[];
extern "C" char DAT_003CBDC0[];
extern "C" void __cdecl sub_00200EA0(const char* name, int* handle, Class_000A8FF0* target, const char* text);
extern "C" void __cdecl sub_00200F20(const char* name, int* handle, int* target, const char* text);

class VehicleInWaterProperties
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    void sub_0002B700(int a1);   // the base class step
    char m_pad04[0x1C];
    Class_000A8FF0 m_Field20;                    // +0x20
    int m_Field24;                               // +0x24
    char m_pad28[0x0C];
    const char* m_BuoyancySuspensionProperties;  // +0x34
    int m_Field38;                               // +0x38
    const char* m_BuoyancyFeedbackProperties;    // +0x3C
    int m_Field40;                               // +0x40
};

void VehicleInWaterProperties::vfunc_04(int a1)
{
    sub_0002B700(a1);
    sub_00200EA0(m_BuoyancySuspensionProperties, &m_Field38, &m_Field20, DAT_003CBDE0);
    sub_00200F20(m_BuoyancyFeedbackProperties, &m_Field40, &m_Field24, DAT_003CBDC0);
    m_Field20.sub_000A8FF0();
}
