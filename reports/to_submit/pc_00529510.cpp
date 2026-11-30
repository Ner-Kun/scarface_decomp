// verify: python portal/verify.py reports/to_submit/pc_00529510.cpp --va 0x00529510 --bin pc --match 'sub_00529510'
// bin: pc
// va: 0x00529510
// unit: byte twin of xb 0x0011E1A0 (sub_0011E1A0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00529510 (0x0011E1A0, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Class_00529510
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    void sub_00529510();
    bool m_Field04; // +0x04
};

void Class_00529510::sub_00529510()
{
    vfunc_04();
    m_Field04 = false;
}
