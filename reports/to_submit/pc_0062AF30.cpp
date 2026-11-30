// verify: python portal/verify.py reports/to_submit/pc_0062AF30.cpp --va 0x0062AF30 --bin pc --match 'vfunc_04@VehicleInWaterProperties@'
// bin: pc
// va: 0x0062AF30
// what: VehicleInWaterProperties: base step, resolves BuoyancySuspensionProperties (0x200EA0) and BuoyancyFeedbackProperties (0x200F20), then 0xA8FF0 on +0x20.
// how: twin
// unit: byte twin of xb 0x0020D270 (xb_0020D270): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class Class_004CEB30
{
public:
    void sub_004CEB30();
    int m_Field00;
};
extern "C" char DAT_007600E8[];
extern "C" char DAT_007600C8[];
extern "C" void __cdecl sub_0061C170(const char* name, int* handle, Class_004CEB30* target, const char* text);
extern "C" void __cdecl sub_0061C1F0(const char* name, int* handle, int* target, const char* text);

class VehicleInWaterProperties
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    void sub_004444D0(int a1);   // the base class step
    char m_pad04[0x1C];
    Class_004CEB30 m_Field20;                    // +0x20
    int m_Field24;                               // +0x24
    char m_pad28[0x0C];
    const char* m_BuoyancySuspensionProperties;  // +0x34
    int m_Field38;                               // +0x38
    const char* m_BuoyancyFeedbackProperties;    // +0x3C
    int m_Field40;                               // +0x40
};

void VehicleInWaterProperties::vfunc_04(int a1)
{
    sub_004444D0(a1);
    sub_0061C170(m_BuoyancySuspensionProperties, &m_Field38, &m_Field20, DAT_007600E8);
    sub_0061C1F0(m_BuoyancyFeedbackProperties, &m_Field40, &m_Field24, DAT_007600C8);
    m_Field20.sub_004CEB30();
}
