// verify: python portal/verify.py reports/to_submit/pc_005DB310.cpp --va 0x005DB310 --bin pc --match 'sub_005DB310'
// bin: pc
// va: 0x005DB310
// unit: same source as xb 0x001C4B30 (sub_001C4B30): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005DB310 (0x001C4B30, 19 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_005DB310
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    void sub_005DB310(float a1);
    char m_pad04[0x4];
    float m_Field08; // +0x08
};

void Class_005DB310::sub_005DB310(float a1)
{
    m_Field08 = a1;
    vfunc_04();
}
