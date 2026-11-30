// verify: python portal/verify.py reports/to_submit/pc_0052CC50.cpp --va 0x0052CC50 --bin pc --match 'vfunc_02@AIActionExitVehicle@@|vfunc_02@AIActionExitVehicle@'
// bin: pc
// va: 0x0052CC50
// unit: byte twin of xb 0x00120E00 (AIActionExitVehicle::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// AIActionExitVehicle::vfunc_02 (0x00120E00, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00584840(int);
};

class AIActionExitVehicle
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

void AIActionExitVehicle::vfunc_02()
{
    ((Object*)m_Field08 + 744)->sub_00584840(-1);
}
