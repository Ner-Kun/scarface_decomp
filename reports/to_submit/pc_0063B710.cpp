// verify: python portal/verify.py reports/to_submit/pc_0063B710.cpp --va 0x0063B710 --bin pc --match 'vfunc_04@CarDrivingRewardsObject@@|vfunc_04@CarDrivingRewardsObject@'
// bin: pc
// va: 0x0063B710
// unit: byte twin of xb 0x0021C560 (CarDrivingRewardsObject::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// CarDrivingRewardsObject::vfunc_04 (0x0021C560, 39 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field170
{
    void sub_004E6A20();
};

struct Field1A8
{
    void sub_004E69F0();
};

extern "C" void __stdcall sub_0063B6A0(int);

class CarDrivingRewardsObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    char m_pad04[0x16C];
    Field170 m_Field170; // +0x170
    char m_pad171[0x37];
    Field1A8 m_Field1A8; // +0x1A8
};

void CarDrivingRewardsObject::vfunc_04(int a1)
{
    sub_0063B6A0(a1);
    m_Field170.sub_004E6A20();
    m_Field1A8.sub_004E69F0();
}
