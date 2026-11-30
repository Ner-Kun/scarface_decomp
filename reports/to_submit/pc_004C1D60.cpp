// verify: python portal/verify.py reports/to_submit/pc_004C1D60.cpp --va 0x004C1D60 --bin pc --match 'vfunc_09@AirplaneLocomotion@@|vfunc_09@AirplaneLocomotion@'
// bin: pc
// va: 0x004C1D60
// unit: byte twin of xb 0x0009B380 (AirplaneLocomotion::vfunc_09): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// AirplaneLocomotion::vfunc_09 (0x0009B380, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class AirplaneLocomotion
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual int vfunc_09();
    int m_Field04; // +0x04
};

int AirplaneLocomotion::vfunc_09()
{
    return *(int*)(m_Field04 + 32);
}
