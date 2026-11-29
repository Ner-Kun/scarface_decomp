// verify: python portal/verify.py reports/to_submit/xb_00254DF0.cpp --va 0x00254DF0 --bin xb --match 'vfunc_11@ParticleSystem'
// bin: xb
// va: 0x00254DF0
// what: Runs a particle system's slot 11: its own step (0x254C00), then slot 14 of its drawable with 0.
// unit: ParticleSystem (examiner 12-30 §5 group O)
// tool: Claude Opus 5.5 (from the bytes)

namespace pure3d {

// What a drawable container holds (no type information here).
class Class_0025A770
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(int a, char pass);   // +0x20
    virtual void vfunc_09();                  // +0x24
    virtual void vfunc_10(); virtual void vfunc_11(); virtual void vfunc_12(); virtual void vfunc_13();
    virtual void vfunc_14(int a);             // +0x38
    virtual void vfunc_15(); virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18();
    virtual void vfunc_19(); virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22();
    virtual void vfunc_23();
    virtual bool vfunc_24();                  // +0x60
    int m_Field04;
    unsigned int m_Uid;          // +0x08
};

class DrawableContainer
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(int a, char pass);  // 0x25A580
    virtual bool vfunc_09();                  // 0x25A600
    virtual void vfunc_10();
    virtual void vfunc_11();                  // 0x25A770
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18(); virtual void vfunc_19();
    virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22(); virtual void vfunc_23();
    virtual void vfunc_24(); virtual void vfunc_25(); virtual void vfunc_26();
    virtual unsigned int vfunc_27();
    virtual Class_0025A770* vfunc_28(unsigned int uid);    // 0x25A810
    virtual Class_0025A770* vfunc_29(unsigned int index);  // 0x25A880
    char m_pad04[0x54];
};

class ParticleSystem : public DrawableContainer
{
public:
    virtual void vfunc_08(int a, char pass);
    virtual bool vfunc_09();
    virtual void vfunc_11();
    virtual Class_0025A770* vfunc_28(unsigned int uid);
    virtual Class_0025A770* vfunc_29(unsigned int index);
    void sub_00254C00();
    char m_pad58[0x40];
    Class_0025A770* m_Field98;   // +0x98
};

void ParticleSystem::vfunc_11()
{
    sub_00254C00();
    if (m_Field98)
        m_Field98->vfunc_14(0);
}

}
