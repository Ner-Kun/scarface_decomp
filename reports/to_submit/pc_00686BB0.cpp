// verify: python portal/verify.py reports/to_submit/pc_00686BB0.cpp --va 0x00686BB0 --bin pc --match 'vfunc_22@SpriteParticleEmitter@pure3d@@|vfunc_22@SpriteParticleEmitter@pure3d@'
// bin: pc
// va: 0x00686BB0
// unit: byte twin of xb 0x0025DD10 (pure3d::SpriteParticleEmitter::vfunc_22): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// pure3d::SpriteParticleEmitter::vfunc_22 (0x0025DD10, 75 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

namespace pure3d {

class SpriteParticleEmitter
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
    char m_pad04[0x7C];
    int m_Field80; // +0x80
    char m_pad84[0xC0];
    int m_Field144; // +0x144
    char m_pad148[0xC];
    int m_Field154; // +0x154
    char m_pad158[0xC];
    int m_Field164; // +0x164
    char m_pad168[0x8];
    int m_Field170; // +0x170
    char m_pad174[0x8];
    int m_Field17C; // +0x17C
    char m_pad180[0x10];
    int m_Field190; // +0x190
    char m_pad194[0x8];
    int m_Field19C; // +0x19C
    char m_pad1A0[0x4];
    int m_Field1A4; // +0x1A4
    char m_pad1A8[0x4];
    int m_Field1AC; // +0x1AC
};

void SpriteParticleEmitter::vfunc_22()
{
    int r_eax, t1;

    r_eax = 0x3F800000;
    m_Field144 = 0x3F800000;
    m_Field154 = 0x3F800000;
    m_Field164 = 0x3F800000;
    m_Field170 = 0x3F800000;
    m_Field17C = 0x3F800000;
    m_Field190 = 0x3F800000;
    m_Field19C = 0x3F800000;
    m_Field1A4 = 0x3F800000;
    m_Field1AC = 0x3F800000;
    t1 = m_Field80;
    if (m_Field80) {
        r_eax = *(int*)t1;
        ((int (__cdecl*)(void))*(int*)(r_eax + 44))();
    }
}

}
