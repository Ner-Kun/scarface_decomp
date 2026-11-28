// bin: xb
// va: 0x00265350
// what: Marks light i as changed (and that some light changed); when asked, also saves the current matrix from the context's slot 22 as that light's saved matrix.
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

namespace math {

class Matrix
{
public:
    float m[4][4];
};

}

namespace pure3d {

class d3dContext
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
    virtual const math::Matrix* vfunc_22(); // +0x58
    virtual void vfunc_131(int light, bool saveMatrix);
    char m_pad004[0x2D4];
    math::Matrix m_LightMatrix[8]; // +0x2D8
    bool m_LightChanged[8];        // +0x4D8
    bool m_AnyLightChanged;        // +0x4E0
};

void d3dContext::vfunc_131(int light, bool saveMatrix)
{
    m_AnyLightChanged = true;
    m_LightChanged[light] = true;
    if (saveMatrix)
    {
        m_LightMatrix[light] = *vfunc_22();
    }
}

}
