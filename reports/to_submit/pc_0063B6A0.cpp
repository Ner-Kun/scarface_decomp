// verify: python portal/verify.py reports/to_submit/pc_0063B6A0.cpp --va 0x0063B6A0 --bin pc --match 'vfunc_04@DrivingRewardsObject@@|vfunc_04@DrivingRewardsObject@'
// bin: pc
// va: 0x0063B6A0
// unit: byte twin of xb 0x0021C4F0 (DrivingRewardsObject::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// DrivingRewardsObject::vfunc_04 (0x0021C4F0, 83 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field108
{
    void sub_004E6AD0();
};

struct Field120
{
    void sub_004E6B10();
};

struct FieldD4
{
    void sub_004E6AF0();
};

struct FieldF0
{
    void sub_005E1BB0();
};

extern "C" void __stdcall sub_004444D0(int);

class DrivingRewardsObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    char m_pad04[0xD0];
    FieldD4 m_FieldD4; // +0xD4
    char m_padD5[0x1B];
    FieldF0 m_FieldF0; // +0xF0
    char m_padF1[0x17];
    Field108 m_Field108; // +0x108
    char m_pad109[0x17];
    Field120 m_Field120; // +0x120
    char m_pad121[0x17];
    Field120 m_Field138; // +0x138
    char m_pad139[0x17];
    Field120 m_Field150; // +0x150
};

void DrivingRewardsObject::vfunc_04(int a1)
{
    sub_004444D0(a1);
    m_FieldD4.sub_004E6AF0();
    m_FieldF0.sub_005E1BB0();
    m_Field108.sub_004E6AD0();
    m_Field120.sub_004E6B10();
    m_Field138.sub_004E6B10();
    m_Field150.sub_004E6B10();
}
