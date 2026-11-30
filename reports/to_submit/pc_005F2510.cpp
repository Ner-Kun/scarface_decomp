// verify: python portal/verify.py reports/to_submit/pc_005F2510.cpp --va 0x005F2510 --bin pc --match 'vfunc_04@CallForVehicleSpawnObject@'
// bin: pc
// va: 0x005F2510
// what: CallForVehicleSpawnObject: looks up vehicleTemplate and driverTemplate (0x1E8630) into +0xB0 / +0xB4, marks both (0x1DE640), sets +0xBC, runs 0x1EA030.
// how: twin
// unit: byte twin of xb 0x001D8FF0 (xb_001D8FF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

class Class_005F7980
{
public:
    void sub_005F7980(int a1);
};

class Class_006027F0
{
public:
    Class_005F7980* sub_006027F0(const char* name, int a2);
};

extern "C" Class_006027F0* DAT_0082C020;

class CallForVehicleSpawnObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    void sub_006043A0(int a1);   // the base class step
    char m_pad04[0x80];
    const char* m_vehicleTemplate;   // +0x84
    char m_pad88[0x18];
    const char* m_driverTemplate;    // +0xA0
    char m_padA4[0x0C];
    Class_005F7980* m_FieldB0;       // +0xB0
    Class_005F7980* m_FieldB4;       // +0xB4
    char m_padB8[0x04];
    bool m_FieldBC;                  // +0xBC
};

void CallForVehicleSpawnObject::vfunc_04(int a1)
{
    m_FieldB0 = DAT_0082C020->sub_006027F0(m_vehicleTemplate, 1);
    m_FieldB4 = DAT_0082C020->sub_006027F0(m_driverTemplate, 0);
    m_FieldB0->sub_005F7980(0x40);
    m_FieldB4->sub_005F7980(0x40);
    m_FieldBC = true;
    sub_006043A0(a1);
}
