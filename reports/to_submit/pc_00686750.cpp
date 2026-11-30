// verify: python portal/verify.py reports/to_submit/pc_00686750.cpp --va 0x00686750 --bin pc --match 'vfunc_36@ParticleEmitter@pure3d@@|vfunc_36@ParticleEmitter@pure3d@'
// bin: pc
// va: 0x00686750
// unit: byte twin of xb 0x0025D890 (pure3d::ParticleEmitter::vfunc_36): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::ParticleEmitter::vfunc_35 (Proto 0x00257E30), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::ParticleEmitter::vfunc_36 (Proto 0x0025D890, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class ParticleEmitter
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
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30();
    virtual void vfunc_31();
    virtual void vfunc_32();
    virtual void vfunc_33();
    virtual void vfunc_34();
    virtual void vfunc_35();
    virtual int vfunc_36();
    char m_pad04[0x80];
    int m_Field84; // +0x84
};

int ParticleEmitter::vfunc_36()
{
    return m_Field84;
}

}
