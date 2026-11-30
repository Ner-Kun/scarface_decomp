// verify: python portal/verify.py reports/to_submit/xb_00120E30.cpp --va 0x00120E30 --bin xb --match 'vfunc_02@AIActionSetVehicleSpeedCap@'
// bin: xb
// va: 0x00120E30
// what: Gets an object from the one at +0x08 (0x1655C0), has 0x106690 turn it into a vehicle part and hands the value at +0x0C to that part's 0x141060.
// unit: twin of 0x0011F150 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_00141060
{
public:
    void sub_00141060(int value);
};

extern "C" Class_00141060* __cdecl sub_00106690(void* object);

class Class_001655C0
{
public:
    void* sub_001655C0();
};

class AIActionSetVehicleSpeedCap
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    int m_Field04;               // +0x04
    Class_001655C0* m_Field08;   // +0x08
    int m_Field0C;               // +0x0C
};

void AIActionSetVehicleSpeedCap::vfunc_02()
{
    void* object = m_Field08->sub_001655C0();
    sub_00106690(object)->sub_00141060(m_Field0C);
}
