// verify: python portal/verify.py reports/to_submit/xb_0025D810.cpp --va 0x0025D810 --bin xb --match 'vfunc_24@ParticleEmitter@pure3d@'
// bin: xb
// va: 0x0025D810
// what: Passes the call on to slot 10 of the object at +0x80 and returns its number; 0.0 when there is none.
// unit: twin of 0x0025D7F0 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

class Target_0025D810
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
    virtual float vfunc_10(int a1);   // +0x28
};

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
    virtual float vfunc_24(int a1);
    char m_pad04[0x7C];
    Target_0025D810* m_Field80;  // +0x80
};

float ParticleEmitter::vfunc_24(int a1)
{
    if (m_Field80) {
        return m_Field80->vfunc_10(a1);
    }
    return 0.0f;
}

}
