// verify: python portal/verify.py reports/to_submit/pc_00478F00.cpp --va 0x00478F00 --bin pc --match 'vfunc_10@VehiclePrimitive@renderer@@|vfunc_10@VehiclePrimitive@renderer@'
// bin: pc
// va: 0x00478F00
// unit: byte twin of xb 0x0005DB50 (renderer::VehiclePrimitive::vfunc_10): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// renderer::VehiclePrimitive::vfunc_10 (0x0005DB50, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

namespace renderer {

class VehiclePrimitive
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
    virtual void vfunc_09();
    virtual void vfunc_10(int a1);
    char m_pad04[0x58];
    int m_Field5C; // +0x5C
};

void VehiclePrimitive::vfunc_10(int a1)
{
    int t2;

    if (a1) {
        ((Object*)a1)->vfunc_00();
    }
    t2 = m_Field5C;
    if (m_Field5C) {
        ((Object*)t2)->vfunc_01();
    }
    m_Field5C = a1;
}

}
