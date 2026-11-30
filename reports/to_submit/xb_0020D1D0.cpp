// verify: python portal/verify.py reports/to_submit/xb_0020D1D0.cpp --va 0x0020D1D0 --bin xb --match 'vfunc_04@VehicleInterpolatedFeedbackProperties@'
// bin: xb
// va: 0x0020D1D0
// what: VehicleInterpolatedFeedbackProperties: base step, resets +0x20 (0xA76B0), resolves MinFeedbackName / MaxFeedbackName (0x20D030) into +0x20 / +0x24.
// unit: script-visible class virtuals (examiner WO19 list A: named fields from reports/script_fields_xb.json)
// tool: Claude Fable 5.2 (from the bytes)

class Class_000A76B0
{
public:
    void sub_000A76B0();
    int m_Field00;
};
extern "C" char DAT_003CCB34[];
extern "C" void __cdecl sub_0020D030(const char* name, int* handle, Class_000A76B0* target, const char* text);

class VehicleInterpolatedFeedbackProperties
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    void sub_0002B700(int a1);   // the base class step
    char m_pad04[0x1C];
    Class_000A76B0 m_Field20;       // +0x20
    Class_000A76B0 m_Field24;       // +0x24
    char m_pad28[0x08];
    const char* m_MinFeedbackName;  // +0x30
    const char* m_MaxFeedbackName;  // +0x34
    int m_Field38;                  // +0x38
    int m_Field3C;                  // +0x3C
};

void VehicleInterpolatedFeedbackProperties::vfunc_04(int a1)
{
    sub_0002B700(a1);
    m_Field20.sub_000A76B0();
    sub_0020D030(m_MinFeedbackName, &m_Field38, &m_Field20, DAT_003CCB34);
    sub_0020D030(m_MaxFeedbackName, &m_Field3C, &m_Field24, DAT_003CCB34);
}
