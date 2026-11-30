// verify: python portal/verify.py reports/to_submit/xb_00211A80.cpp --va 0x00211A80 --bin xb --match 'vfunc_04@WheeledVehicleDamageProperties@'
// bin: xb
// va: 0x00211A80
// what: WheeledVehicleDamageProperties: base step (0x210580), resolves the skid-effect, lights and suspension-feedback names, then 0x2A9290 on +0xD4.
// unit: script-visible class virtuals (examiner WO19 list A: named fields from reports/script_fields_xb.json)
// tool: Claude Fable 5.2 (from the bytes)

class Class_002A9290
{
public:
    void sub_002A9290();
    int m_Field00;
};
extern "C" char DAT_003CF160[];
extern "C" char DAT_003CF140[];
extern "C" char DAT_003CF118[];
extern "C" void __cdecl sub_0020F9B0(const char* name, int* handle, int* target, const char* text);
extern "C" void __cdecl sub_002119A0(const char* name, int* handle, int* target, const char* text);
extern "C" void __cdecl sub_00200F20(const char* name, int* handle, int* target, const char* text);

class WheeledVehicleDamageProperties
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    void sub_00210580(int a1);   // the base class step
    char m_pad04[0xD0];
    Class_002A9290 m_FieldD4;                     // +0xD4 (flippedOverDamageRate starts here)
    int m_FieldD8;                                // +0xD8
    int m_FieldDC;                                // +0xDC
    int m_FieldE0;                                // +0xE0
    const char* m_SkidEffectTriggerProperties;    // +0xE4
    int m_FieldE8;                                // +0xE8
    const char* m_WheeledLightsTemplate;          // +0xEC
    int m_FieldF0;                                // +0xF0
    const char* m_SuspensionFeedbackProperties;   // +0xF4
    int m_FieldF8;                                // +0xF8
};

void WheeledVehicleDamageProperties::vfunc_04(int a1)
{
    sub_00210580(a1);
    sub_0020F9B0(m_SkidEffectTriggerProperties, &m_FieldE8, &m_FieldD8, DAT_003CF160);
    sub_002119A0(m_WheeledLightsTemplate, &m_FieldF0, &m_FieldDC, DAT_003CF140);
    sub_00200F20(m_SuspensionFeedbackProperties, &m_FieldF8, &m_FieldE0, DAT_003CF118);
    m_FieldD4.sub_002A9290();
}
