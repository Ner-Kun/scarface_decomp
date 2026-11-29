// verify: python portal/verify.py reports/to_submit/xb_00254960.cpp --va 0x00254960 --bin xb --match 'vfunc_08@ParticleSystem'
// bin: xb
// va: 0x00254960
// what: A particle system's slot 8: its drawable's slot 8, then on pass 1 hands its matrix to the context and runs the drawable's slot 9, the container's slot 8, and resets the context.
// unit: ParticleSystem (examiner 12-30 §5 group O)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

namespace pure3d {

// The renderer's context (no type information here); slot 18 and slot 25 are used.
class Class_00254960
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16(); virtual void vfunc_17();
    virtual void vfunc_18(int a);                  // +0x48
    virtual void vfunc_19(); virtual void vfunc_20(); virtual void vfunc_21(); virtual void vfunc_22();
    virtual void vfunc_23(); virtual void vfunc_24();
    virtual void vfunc_25(int a, void* matrix);    // +0x64
};

}

extern "C" pure3d::Class_00254960** DAT_00492F04;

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
    char m_Field58[0x40];        // +0x58 (handed to the context in slot 8)
    Class_0025A770* m_Field98;   // +0x98
};

void ParticleSystem::vfunc_08(int a, char pass)
{
    if (m_Field98)
        m_Field98->vfunc_08(a, pass);
    if (pass == 1)
    {
        (*DAT_00492F04)->vfunc_25(0, m_Field58);
        m_Field98->vfunc_09();
    }
    DrawableContainer::vfunc_08(a, pass);
    if (pass == 1)
        (*DAT_00492F04)->vfunc_18(0);
}

}
