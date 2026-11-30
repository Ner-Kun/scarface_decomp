// verify: python portal/verify.py reports/to_submit/pc_0062AE60.cpp --va 0x0062AE60 --bin pc --match 'vfunc_04@VehicleInterpolatedFeedbackProperties@'
// bin: pc
// va: 0x0062AE60
// what: VehicleInterpolatedFeedbackProperties: base step, resets +0x20 (0xA76B0), resolves MinFeedbackName / MaxFeedbackName (0x20D030) into +0x20 / +0x24.
// how: twin
// unit: byte twin of xb 0x0020D1D0 (xb_0020D1D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class Class_004CD230
{
public:
    void sub_004CD230();
    int m_Field00;
};
extern "C" char DAT_00760E3C[];
extern "C" void __cdecl sub_0062AC50(const char* name, int* handle, Class_004CD230* target, const char* text);

class VehicleInterpolatedFeedbackProperties
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    void sub_004444D0(int a1);   // the base class step
    char m_pad04[0x1C];
    Class_004CD230 m_Field20;       // +0x20
    Class_004CD230 m_Field24;       // +0x24
    char m_pad28[0x08];
    const char* m_MinFeedbackName;  // +0x30
    const char* m_MaxFeedbackName;  // +0x34
    int m_Field38;                  // +0x38
    int m_Field3C;                  // +0x3C
};

void VehicleInterpolatedFeedbackProperties::vfunc_04(int a1)
{
    sub_004444D0(a1);
    m_Field20.sub_004CD230();
    sub_0062AC50(m_MinFeedbackName, &m_Field38, &m_Field20, DAT_00760E3C);
    sub_0062AC50(m_MaxFeedbackName, &m_Field3C, &m_Field24, DAT_00760E3C);
}
