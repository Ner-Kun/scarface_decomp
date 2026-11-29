// verify: python portal/verify.py reports/to_submit/xb_00274510.cpp --va 0x00274510 --bin xb --match 'sub_00274510@BlendFrameController'
// bin: xb
// va: 0x00274510
// what: Drops the first blend layer whose animation's mode byte is not 1: moves the later layers down, then clears and resets the last.
// unit: U23 (FrameController family)
// tool: Claude Opus 5.5 (from the bytes)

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

// Keeps a new reference in a slot and drops the old one.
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
    int m_Field04;   // +0x04
    int m_Field08;   // +0x08
};

class FrameController : public Entity
{
public:
    FrameController() : m_Field0C(false), m_Field0D(true) {}   // also out of line at 0x2731A0
    virtual ~FrameController() {}   // also out of line at 0x2731F0
    virtual void vfunc_07();
    virtual void vfunc_08(float delta, bool a);   // +0x20
    virtual void vfunc_09();                      // +0x24: advances
    virtual void vfunc_10(); virtual void vfunc_11();
    virtual float vfunc_12();                     // +0x30: its length
    virtual float vfunc_13();                     // +0x34
    virtual void vfunc_14(float frame);           // +0x38: sets the frame
    virtual void vfunc_15();
    virtual void vfunc_16(float start, float end);   // +0x40
    virtual void vfunc_17(int* a, float* b);       // +0x44
    virtual void vfunc_18(unsigned int cycle);   // +0x48
    virtual void vfunc_19();
    virtual void vfunc_20(unsigned int frames);  // +0x50
    virtual int vfunc_21();                      // +0x54
    virtual float vfunc_22();                    // +0x58
    virtual float vfunc_23();                     // +0x5C
    virtual bool vfunc_24();                     // +0x60
    virtual void vfunc_25();                     // +0x64: resets
    bool m_Field0C;       // +0x0C
    bool m_Field0D;       // +0x0D
};

class Animation : public Entity
{
public:
    float m_NumFrames;           // +0x0C
    float m_FrameRate;           // +0x10
    bool m_Cyclic;               // +0x14
    char m_pad15[0x1B];
    char m_Field30;              // +0x30
};

class AnimationFrameController : public FrameController
{
public:
    float m_Field10;      // +0x10
    int m_Field14;        // +0x14
    int m_Field18;        // +0x18
};

class BlendFrameController : public AnimationFrameController
{
public:
    // One layer of the blend (no type information; named by its first use).
    struct Struct_00273560
    {
        ~Struct_00273560()
        {
            if (m_Animation)
            {
                m_Animation->vfunc_01();
                m_Animation = 0;
            }
        }
        Struct_00273560& operator=(const Struct_00273560& other)
        {
            Assign(m_Animation, other.m_Animation);
            m_Field00 = other.m_Field00;
            m_Field04 = other.m_Field04;
            m_End = other.m_End;
            m_Field0C = other.m_Field0C;
            m_Start = other.m_Start;
            m_Rate = other.m_Rate;
            m_Frame = other.m_Frame;
            m_Field1C = other.m_Field1C;
            m_Field20 = other.m_Field20;
            m_Field24 = other.m_Field24;
            return *this;
        }
        // Resets it (also out of line at 0x273DD0).
        void sub_00273DD0()
        {
            m_Field00 = 0;
            m_Field04 = 0;
            float end = m_Animation ? m_Animation->m_NumFrames - 1.0f : 0.0f;
            m_End = end < 0.0f ? 0.0f : end;
            m_Field0C = 0;
            m_Start = 0;
            m_Rate = 1.0f;
            m_Frame = 3.402823466e+38f;
            m_Field1C = 0;
            m_Field20 = 0;
            m_Field24 = true;
        }
        int m_Field00;           // +0x00
        int m_Field04;           // +0x04
        float m_End;             // +0x08
        int m_Field0C;           // +0x0C
        float m_Start;           // +0x10
        float m_Rate;            // +0x14
        float m_Frame;           // +0x18
        int m_Field1C;           // +0x1C
        int m_Field20;           // +0x20
        bool m_Field24;          // +0x24
        Animation* m_Animation;  // +0x28
    };

    virtual ~BlendFrameController();
    virtual void vfunc_09();
    virtual float vfunc_12();
    virtual void vfunc_17(int* a, float* b);
    virtual void vfunc_25();
    virtual float vfunc_13();
    virtual int vfunc_21();
    virtual float vfunc_23();
    virtual bool vfunc_24();
    virtual void vfunc_26();
    virtual Animation* vfunc_27();
    virtual void vfunc_28(); virtual void vfunc_29();
    virtual void vfunc_30() = 0;   // +0x78
    virtual void vfunc_31() = 0;   // +0x7C
    virtual void vfunc_32();       // +0x80
    void sub_00274510();
    bool sub_00273920(int state);
    bool sub_00273960();

    unsigned int m_Count;        // +0x1C
    Struct_00273560 m_Layers[3]; // +0x20
};

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)
void BlendFrameController::sub_00274510()
{
    for (unsigned int i = 0; i < m_Count; i++)
    {
        if (m_Layers[i].m_Animation->m_Field30 != 1)
        {
            for (unsigned int j = i + 1; j < m_Count; j++)
                m_Layers[j - 1] = m_Layers[j];
            m_Count--;
            Assign(m_Layers[m_Count].m_Animation, (Animation*)0);
            m_Layers[m_Count].sub_00273DD0();
            return;
        }
    }
}

}
