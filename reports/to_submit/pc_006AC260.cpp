// verify: python portal/verify.py reports/to_submit/pc_006AC260.cpp --va 0x006AC260 --bin pc --match 'vfunc_11@ParticleSphereGenerator@pure3d@@|vfunc_11@ParticleSphereGenerator@pure3d@'
// bin: pc
// va: 0x006AC260
// unit: byte twin of xb 0x002A5EF0 (pure3d::ParticleSphereGenerator::vfunc_11): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::ParticleSphereGenerator::vfunc_11 (Proto 0x00257320), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::ParticleSphereGenerator::vfunc_11 (Proto 0x002A5EF0, 12 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class ParticleSphereGenerator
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
    virtual int vfunc_11();
    char m_pad04[0x34];
    int m_Field38; // +0x38
    int m_Field3C; // +0x3C
};

int ParticleSphereGenerator::vfunc_11()
{
    m_Field38 = 0x3F800000;
    m_Field3C = 0x3F800000;
    return 0x3F800000;
}

}
