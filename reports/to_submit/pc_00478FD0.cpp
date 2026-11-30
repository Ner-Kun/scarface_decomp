// verify: python portal/verify.py reports/to_submit/pc_00478FD0.cpp --va 0x00478FD0 --bin pc --match 'vfunc_20@VehicleContainer@renderer@@|vfunc_20@VehicleContainer@renderer@'
// bin: pc
// va: 0x00478FD0
// unit: byte twin of xb 0x0005DBC0 (renderer::VehicleContainer::vfunc_20): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// renderer::VehicleContainer::vfunc_20 (0x0005DBC0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace renderer {

class VehicleContainer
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
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual float vfunc_20();
    char m_pad04[0xCC];
    float m_FieldD0; // +0xD0
};

float VehicleContainer::vfunc_20()
{
    return m_FieldD0;
}

}
