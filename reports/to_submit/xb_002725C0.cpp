// verify: python portal/verify.py reports/to_submit/xb_002725C0.cpp --va 0x002725C0 --bin xb --match 'vfunc_22@MultiController'
// bin: xb
// va: 0x002725C0
// what: Says how much of the controller is left to play, by its cycle mode (the largest float when it never ends).
// unit: U18 (MultiController + MultiControllerLoader)
// tool: Claude Opus 5.5 (from the bytes)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void __cdecl OperatorDelete(void* p);   // 0x27600

namespace core {
struct IRefCount
{
    virtual void vfunc_00();   // keeps a reference
    virtual void vfunc_01();   // drops one
    virtual void vfunc_02();
    virtual ~IRefCount();      // 0x2A6940
};
}

// Drops the reference p holds and clears it.
template <class T> inline void Release(T*& p)
{
    if (p)
    {
        p->vfunc_01();
        p = 0;
    }
}

namespace content {
class LoadObject : public core::IRefCount
{
public:
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06(const char* name);   // +0x18: sets its name
};
}

extern "C" float __cdecl sub_00275E40(float* length, bool* playing, float frame, float delta, float start, float end, bool once, unsigned int cycle);

namespace pure3d {

class Entity : public content::LoadObject
{
public:
    int m_Field04;   // +0x04
    int m_Field08;   // +0x08
};

class FrameController : public Entity
{
public:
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
    virtual void vfunc_25();                      // +0x64: resets
    char m_pad0C[0x04];
    float m_Field10;      // +0x10: time to advance by
    float m_Rate;         // +0x14: frames a second
    float m_Field18;      // +0x18
    float m_Frame;        // +0x1C
    float m_Start;        // +0x20
    float m_End;          // +0x24
    float m_Field28;      // +0x28
    float m_Field2C;      // +0x2C
};

class MultiController : public FrameController
{
public:
    virtual ~MultiController();
    virtual void vfunc_18(unsigned int cycle);
    virtual void vfunc_20(unsigned int frames);
    virtual int vfunc_21();
    virtual bool vfunc_24();
    virtual void vfunc_09();
    virtual void vfunc_14(float frame);
    virtual void vfunc_16(float start, float end);
    virtual float vfunc_22();
    virtual void vfunc_25();
    unsigned int m_Frames;            // +0x30
    unsigned int m_Cycle;             // +0x34
    bool m_Field38;                   // +0x38
    char m_pad39[0x03];
    unsigned int m_TrackCount;        // +0x3C
    FrameController** m_Tracks;       // +0x40
};

float MultiController::vfunc_22()
{
    float start = m_Start * m_Rate;
    float end = m_End * m_Rate;
    float range = end - start;
    switch (m_Cycle)
    {
    case 4:
        if (!m_Frames)
            return 3.402823466e+38f;
        return (float)m_Frames * range * 2.0f - (m_Frame - start);
    case 5:
        if (!m_Frames)
            return 3.402823466e+38f;
        return (float)m_Frames * range * 2.0f - (end - m_Frame);
    case 2:
        if (!m_Frames)
            return 3.402823466e+38f;
        return (float)m_Frames * range - (m_Frame - start);
    case 3:
        if (!m_Frames)
            return 3.402823466e+38f;
        return (float)m_Frames * range - (end - m_Frame);
    case 0:
        for (unsigned int i = 0; i < m_TrackCount; i++)
            if (!m_Tracks[i]->vfunc_21())
                return 3.402823466e+38f;
        return range;
    }
    return 0.0f;
}

}
