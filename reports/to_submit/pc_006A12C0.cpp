// verify: python portal/verify.py reports/to_submit/pc_006A12C0.cpp --va 0x006A12C0 --bin pc --match 'vfunc_24@ParticleController' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x006A12C0
// what: Says whether a particle controller is done: the base says so and none of its systems still has anything alive.
// how: twin
// unit: same source as xb 0x00291DC0 (xb_00291DC0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (from the bytes) (the xb match), carried over by port_twins.py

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
class Class_006A12C0
{
public:
    virtual void vfunc_00(); virtual void vfunc_01(); virtual void vfunc_02(); virtual void vfunc_03();
    virtual void vfunc_04(); virtual void vfunc_05(); virtual void vfunc_06(); virtual void vfunc_07();
    virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10(); virtual void vfunc_11();
    virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14(); virtual void vfunc_15();
    virtual void vfunc_16(); virtual void vfunc_17(); virtual void vfunc_18();
    virtual unsigned int vfunc_19();   // +0x4C: how many are still alive
    virtual void vfunc_20();
    virtual void vfunc_21();           // +0x54: resets
};

class ParticleController : public SimpleFrameController
{
public:
    ParticleController();
    virtual float vfunc_22();
    virtual bool vfunc_24();
    virtual void vfunc_25();
    unsigned int Count() const { return m_SystemsEnd - m_Systems; }

    bool m_Field34;              // +0x34
    float m_Field38;             // +0x38
    float m_Field3C;             // +0x3C
    int m_Field40;               // +0x40
    Class_006A12C0** m_Systems;      // +0x44
    Class_006A12C0** m_SystemsEnd;   // +0x48
};

bool ParticleController::vfunc_24()
{
    if (SimpleFrameController::vfunc_24() == 1)
    {
        for (unsigned int i = 0; i < Count(); i++)
        {
            if (m_Systems[i]->vfunc_19() > 0)
                return false;
        }
        return true;
    }
    return false;
}

}
