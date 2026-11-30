// verify: python portal/verify.py reports/to_submit/pc_0062AD70.cpp --va 0x0062AD70 --bin pc --match 'vfunc_04@VehiclePhysicsTemplate@'
// bin: pc
// va: 0x0062AD70
// what: VehiclePhysicsTemplate: base step, resolves MaterialProperties, SimpleThrustProperties and DestroyPhysicsProperties, then 0xA6C40 on +0x24.
// how: twin
// unit: byte twin of xb 0x0020D120 (xb_0020D120): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class Class_004CC620
{
public:
    void sub_004CC620();
    int m_Field00;
};
extern "C" char DAT_007619F8[];
extern "C" char DAT_007619D4[];
extern "C" char DAT_007619B0[];
extern "C" void __cdecl sub_0062AAD0(const char* name, int* handle, int* target, const char* text);
extern "C" void __cdecl sub_0062AB50(const char* name, int* handle, int* target, const char* text);
extern "C" void __cdecl sub_0062ABD0(const char* name, int* handle, int* target, const char* text);

class VehiclePhysicsTemplate
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    void sub_004444D0(int a1);   // the base class step
    char m_pad04[0x20];
    Class_004CC620 m_Field24;               // +0x24 (Gravity starts here)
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
    sub_004444D0(a1);
    sub_0062AAD0(m_MaterialProperties, &m_Field58, &m_Field34, DAT_007619F8);
    sub_0062AB50(m_SimpleThrustProperties, &m_Field60, &m_Field38, DAT_007619D4);
    sub_0062ABD0(m_DestroyPhysicsProperties, &m_Field6C, &m_Field3C, DAT_007619B0);
    m_Field24.sub_004CC620();
}
