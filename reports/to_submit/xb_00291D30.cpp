// verify: python portal/verify.py reports/to_submit/xb_00291D30.cpp --va 0x00291D30 --bin xb --match 'vfunc_09@ParticleController'
// bin: xb
// va: 0x00291D30
// what: Advances a particle controller by the time since the last call and moves each of its systems from the old frame to the new.
// unit: ParticleController (examiner 12-30 §5 group P)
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

extern "C" float __cdecl sub_00275E40(float* frame, bool* playing, float previous, float delta, float start, float end, bool once, int mode);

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
    virtual void vfunc_18(unsigned int cycle);   // +0x48
    virtual void vfunc_19();
    virtual void vfunc_20(unsigned int frames);  // +0x50
    virtual int vfunc_21();                      // +0x54
    virtual float vfunc_22();                    // +0x58
    virtual void vfunc_23();
    virtual bool vfunc_24();                     // +0x60
    virtual void vfunc_25();                     // +0x64: resets
    bool m_Field0C;       // +0x0C
    bool m_Field0D;       // +0x0D
};

class AnimationFrameController : public FrameController
{
public:
    AnimationFrameController() : m_Field10(1.0f) {}
    virtual float vfunc_22();   // 0x273210
    float m_Field10;      // +0x10
};

class SimpleFrameController : public AnimationFrameController
{
public:
    SimpleFrameController();
    virtual ~SimpleFrameController();   // 0x273BE0
    virtual bool vfunc_24();    // 0x273540
    int m_Mode;           // +0x14
    int m_Field18;        // +0x18
    float m_Frame;        // +0x1C
    float m_Start;        // +0x20
    float m_End;          // +0x24
    float m_Field28;      // +0x28
    bool m_Field2C;       // +0x2C
    int m_Field30;        // +0x30
};

// What a particle controller drives (no type information here).
class Class_00291DC0
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16(); virtual void vfunc_17();
    virtual void vfunc_18(float frame, float previous, float delta);   // +0x48
    virtual unsigned int vfunc_19();   // +0x4C: how many are still alive
    virtual void vfunc_20();
    virtual void vfunc_21();           // +0x54: resets
};

class ParticleController : public SimpleFrameController
{
public:
    ParticleController();
    virtual ~ParticleController();
    virtual void vfunc_09();
    virtual float vfunc_22();
    virtual bool vfunc_24();
    virtual void vfunc_25();
    // The systems it drives: a list of pointers (no type information).
    struct Struct_00291E80
    {
        Struct_00291E80() : m_Begin(0), m_End(0) {}
        ~Struct_00291E80()
        {
            if (m_Begin)
                OperatorDelete(m_Begin);
        }
        unsigned int Count() const { return m_End - m_Begin; }
        Class_00291DC0** m_Begin;
        Class_00291DC0** m_End;
    };

    bool m_Field34;              // +0x34
    float m_Field38;             // +0x38
    float m_Field3C;             // +0x3C
    float m_Field40;             // +0x40: time since the last advance
    Struct_00291E80 m_Systems;   // +0x44
};

void ParticleController::vfunc_09()
{
    float previous = m_Field28;
    float delta = m_Field3C * m_Field40 * 0.001f;
    m_Field28 = sub_00275E40(&m_Frame, &m_Field2C, m_Field28, delta, m_Start, m_End, m_Field18 == 0, m_Mode);
    for (unsigned int i = 0; i < m_Systems.Count(); i++)
        m_Systems.m_Begin[i]->vfunc_18(m_Field28, previous, delta);
    m_Field40 = 0;
}

}
