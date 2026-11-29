// verify: python portal/verify.py reports/to_submit/xb_00273CE0.cpp --va 0x00273CE0 --bin xb --match 'vfunc_16@SimpleFrameController'
// bin: xb
// va: 0x00273CE0
// what: Sets a simple frame controller's range and, when it changed, keeps its position inside it and updates its frame and looping flag.
// unit: U23 (FrameController family)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void __cdecl OperatorDelete(void* p);   // 0x27600
extern "C" void* __cdecl OperatorNew(unsigned int size);   // 0x27590
extern "C" void* __cdecl OperatorNew_Lib(unsigned int size);   // 0x23F760
extern "C" void __cdecl OperatorDelete_Lib(void* p);           // 0x23F7A0

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
    virtual void vfunc_02();
    virtual ~IRefCount();      // 0x2A6940
};
}

namespace content {
class LoadObject : public core::IRefCount
{
public:
    static void* operator new(unsigned int size) { return OperatorNew_Lib(size); }
    virtual void vfunc_04();
    virtual LoadObject* vfunc_05();            // +0x14: a copy
    virtual void vfunc_06(const char* name);   // +0x18: sets its name
};
}

// Keeps x inside [lo, hi] (all three read from where they are).
inline float Clamp(const float& x, const float& lo, const float& hi)
{
    return (!(x >= lo) || !(x <= hi)) ? (x > hi ? hi : lo) : x;
}

namespace pure3d {

class Entity : public content::LoadObject
{
public:
    Entity();   // 0x242DA0
    int m_Field04;   // +0x04
    int m_Field08;   // +0x08
};

class FrameController : public Entity
{
public:
    FrameController() : m_Field0C(false), m_Field0D(true) {}   // also out of line at 0x2731A0
    virtual ~FrameController();   // 0x2731F0
    virtual void vfunc_07();
    virtual void vfunc_08(float delta, bool a);   // +0x20
    virtual void vfunc_09();                      // +0x24: advances
    virtual void vfunc_10(); virtual void vfunc_11();
    virtual float vfunc_12();                     // +0x30: its length
    virtual void vfunc_13();
    virtual void vfunc_14(float frame);           // +0x38: sets the frame
    virtual void vfunc_15();
    virtual void vfunc_16(float start, float end);   // +0x40
    virtual void vfunc_17();
    virtual void vfunc_18(int mode);             // +0x48
    virtual void vfunc_19();
    virtual void vfunc_20(int a);                // +0x50
    virtual int vfunc_21();                      // +0x54
    virtual float vfunc_22();                    // +0x58
    virtual void vfunc_23();
    virtual bool vfunc_24();                     // +0x60
    virtual void vfunc_25();                     // +0x64: resets
    bool m_Field0C;       // +0x0C
    bool m_Field0D;       // +0x0D
};

class Animation
{
public:
    char m_pad00[0x0C];
    float m_NumFrames;           // +0x0C
};

class AnimationFrameController : public FrameController
{
public:
    AnimationFrameController() : m_Field10(1.0f) {}
    float m_Field10;      // +0x10
};

class SimpleFrameController : public AnimationFrameController
{
public:
    SimpleFrameController();
    virtual void vfunc_14(float frame);
    virtual void vfunc_16(float start, float end);
    virtual void vfunc_18(int mode);
    virtual void vfunc_20(int a);
    virtual void vfunc_25();

    // Brings the frame and the looping flag up to date (inline at each caller).
    __forceinline void Update()
    {
        m_Frame = vfunc_22();
        if (m_Mode == 0 && m_Frame == 3.402823466e+38f)
            m_Field18 = 0;
        m_Field2C = m_Mode != 3 && m_Mode != 5;
    }
    int m_Mode;           // +0x14
    int m_Field18;        // +0x18
    float m_Frame;        // +0x1C
    float m_Start;        // +0x20
    float m_End;          // +0x24
    float m_Field28;      // +0x28
    bool m_Field2C;       // +0x2C
    Animation* m_Animation;   // +0x30
};

void SimpleFrameController::vfunc_16(float start, float end)
{
    if (start != m_Start || end != m_End)
    {
        m_Start = start;
        m_End = end;
        m_Field28 = Clamp(m_Field28, m_Start, m_End);
        m_Frame = vfunc_22();
        m_Field2C = m_Mode != 3 && m_Mode != 5;
    }
}

}
