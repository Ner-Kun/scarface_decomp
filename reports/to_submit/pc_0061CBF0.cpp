// verify: python portal/verify.py reports/to_submit/pc_0061CBF0.cpp --va 0x0061CBF0 --bin pc --match 'vfunc_04@HelicopterPhysicsTemplate@@|vfunc_04@HelicopterPhysicsTemplate@'
// bin: pc
// va: 0x0061CBF0
// unit: byte twin of xb 0x00201800 (HelicopterPhysicsTemplate::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// HelicopterPhysicsTemplate::vfunc_04 (0x00201800, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field100
{
    void sub_004CA330();
};

struct Field78
{
    void sub_004CA230();
};

extern "C" void __stdcall sub_0062AD70(int);

class HelicopterPhysicsTemplate
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    char m_pad04[0x74];
    Field78 m_Field78; // +0x78
    char m_pad79[0x87];
    Field100 m_Field100; // +0x100
};

void HelicopterPhysicsTemplate::vfunc_04(int a1)
{
    sub_0062AD70(a1);
    m_Field78.sub_004CA230();
    m_Field100.sub_004CA330();
}
