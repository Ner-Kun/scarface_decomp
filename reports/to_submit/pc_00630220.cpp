// verify: python portal/verify.py reports/to_submit/pc_00630220.cpp --va 0x00630220 --bin pc --match 'vfunc_04@WheeledVehicleDamageProperties@'
// bin: pc
// va: 0x00630220
// what: WheeledVehicleDamageProperties: base step (0x210580), resolves the skid-effect, lights and suspension-feedback names, then 0x2A9290 on +0xD4.
// how: twin
// unit: byte twin of xb 0x00211A80 (xb_00211A80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class Class_005E1BB0
{
public:
    void sub_005E1BB0();
    int m_Field00;
};
extern "C" char DAT_00763458[];
extern "C" char DAT_00763438[];
extern "C" char DAT_00763410[];
extern "C" void __cdecl sub_0062DEE0(const char* name, int* handle, int* target, const char* text);
extern "C" void __cdecl sub_00630120(const char* name, int* handle, int* target, const char* text);
extern "C" void __cdecl sub_0061C1F0(const char* name, int* handle, int* target, const char* text);

class WheeledVehicleDamageProperties
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    void sub_0062EB10(int a1);   // the base class step
    char m_pad04[0xD0];
    Class_005E1BB0 m_FieldD4;                     // +0xD4 (flippedOverDamageRate starts here)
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
    sub_0062EB10(a1);
    sub_0062DEE0(m_SkidEffectTriggerProperties, &m_FieldE8, &m_FieldD8, DAT_00763458);
    sub_00630120(m_WheeledLightsTemplate, &m_FieldF0, &m_FieldDC, DAT_00763438);
    sub_0061C1F0(m_SuspensionFeedbackProperties, &m_FieldF8, &m_FieldE0, DAT_00763410);
    m_FieldD4.sub_005E1BB0();
}
