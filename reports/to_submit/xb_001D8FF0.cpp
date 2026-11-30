// verify: python portal/verify.py reports/to_submit/xb_001D8FF0.cpp --va 0x001D8FF0 --bin xb --match 'vfunc_04@CallForVehicleSpawnObject@'
// bin: xb
// va: 0x001D8FF0
// what: CallForVehicleSpawnObject: looks up vehicleTemplate and driverTemplate (0x1E8630) into +0xB0 / +0xB4, marks both (0x1DE640), sets +0xBC, runs 0x1EA030.
// unit: script-visible class virtuals (examiner WO19 list A: named fields from reports/script_fields_xb.json)
// tool: Claude Fable 5.2 (from the bytes)

class Class_001DE640
{
public:
    void sub_001DE640(int a1);
};

class Class_001E8630
{
public:
    Class_001DE640* sub_001E8630(const char* name, int a2);
};

extern "C" Class_001E8630* DAT_0048F740;

class CallForVehicleSpawnObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    void sub_001EA030(int a1);   // the base class step
    char m_pad04[0x80];
    const char* m_vehicleTemplate;   // +0x84
    char m_pad88[0x18];
    const char* m_driverTemplate;    // +0xA0
    char m_padA4[0x0C];
    Class_001DE640* m_FieldB0;       // +0xB0
    Class_001DE640* m_FieldB4;       // +0xB4
    char m_padB8[0x04];
    bool m_FieldBC;                  // +0xBC
};

void CallForVehicleSpawnObject::vfunc_04(int a1)
{
    m_FieldB0 = DAT_0048F740->sub_001E8630(m_vehicleTemplate, 1);
    m_FieldB4 = DAT_0048F740->sub_001E8630(m_driverTemplate, 0);
    m_FieldB0->sub_001DE640(0x40);
    m_FieldB4->sub_001DE640(0x40);
    m_FieldBC = true;
    sub_001EA030(a1);
}
