// verify: python portal/verify.py reports/to_submit/pc_004D6A80.cpp --va 0x004D6A80 --bin pc --match 'vfunc_01@VehicleLocomotion@@|vfunc_01@VehicleLocomotion@'
// bin: pc
// va: 0x004D6A80
// unit: byte twin of xb 0x000B1CB0 (VehicleLocomotion::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// VehicleLocomotion::vfunc_01 (0x000B1CB0, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_004D16A0(int);
};

class VehicleLocomotion
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01(int a1);
    int m_Field04; // +0x04
};

void VehicleLocomotion::vfunc_01(int a1)
{
    int t1;

    t1 = m_Field04;
    if (m_Field04) {
        ((Object*)t1)->sub_004D16A0(a1);
        return;
    }
}
