// verify: python portal/verify.py reports/to_submit/pc_0052CC80.cpp --va 0x0052CC80 --bin pc --match 'vfunc_02@AIActionSetVehicleSpeedCap@'
// bin: pc
// va: 0x0052CC80
// what: Gets an object from the one at +0x08 (0x1655C0), has 0x106690 turn it into a vehicle part and hands the value at +0x0C to that part's 0x141060.
// how: twin
// unit: byte twin of xb 0x00120E30 (xb_00120E30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_0054FFC0
{
public:
    void sub_0054FFC0(int value);
};

extern "C" Class_0054FFC0* __cdecl sub_0050EFA0(void* object);

class Class_00574010
{
public:
    void* sub_00574010();
};

class AIActionSetVehicleSpeedCap
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    int m_Field04;               // +0x04
    Class_00574010* m_Field08;   // +0x08
    int m_Field0C;               // +0x0C
};

void AIActionSetVehicleSpeedCap::vfunc_02()
{
    void* object = m_Field08->sub_00574010();
    sub_0050EFA0(object)->sub_0054FFC0(m_Field0C);
}
