// verify: python portal/verify.py reports/to_submit/xb_00273B50.cpp --va 0x00273B50 --bin xb --match '??0SimpleFrameController@pure3d@@QAE@ABV01@@Z'
// bin: xb
// va: 0x00273B50
// what: A simple frame controller's copy constructor: copies the base and the play state, then keeps the other's animation.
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


// Takes a reference to the new value and drops the old one.
template <class T> inline void Assign(T*& slot, T* value)
{
    if (value)
        value->vfunc_00();
    if (slot)
        slot->vfunc_01();
    slot = value;
}

namespace pure3d {

class Entity : public content::LoadObject
{
public:
    Entity();   // 0x242DA0
    Entity(const Entity& other);   // 0x242DC0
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

class Animation : public core::IRefCount
{
public:
    char m_pad04[0x08];
    float m_NumFrames;           // +0x0C
    // Steps a frame through the animation's range (looping or once); returns the new position.
    float sub_002761A0(float* frame, bool* playing, float previous, float delta, float start, float end, bool once, int mode);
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
    SimpleFrameController(const SimpleFrameController& other)
        : AnimationFrameController(other), m_Mode(other.m_Mode), m_Field18(other.m_Field18), m_Frame(other.m_Frame),
          m_Start(other.m_Start), m_End(other.m_End), m_Field28(other.m_Field28), m_Field2C(other.m_Field2C), m_Animation(0)
    {
        Assign(m_Animation, other.m_Animation);
    }
    virtual void vfunc_08(float delta, bool force);
    virtual void vfunc_14(float frame);
    virtual void vfunc_18(int mode);
    virtual void vfunc_20(int a);
    virtual void vfunc_25();
    virtual void vfunc_26(Animation* animation, float frame, int unused);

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

// Out of line here so the copy constructor is emitted on its own.
SimpleFrameController* CopySimpleFrameController(const SimpleFrameController& other)
{
    return new SimpleFrameController(other);
}

}
