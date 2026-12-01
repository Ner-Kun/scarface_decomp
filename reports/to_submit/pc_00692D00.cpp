// verify: python portal/verify.py reports/to_submit/pc_00692D00.cpp --va 0x00692D00 --bin pc --match 'vfunc_25@MultiController' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00692D00
// what: Resets the controller: 30 frames a second, at frame 0, its end from its frame count, and resets every track to the same range.
// how: twin
// unit: same source as xb 0x00272760 (xb_00272760): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (from the bytes) (the xb match), carried over by port_twins.py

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
    virtual void vfunc_25();
    unsigned int m_Frames;            // +0x30
    unsigned int m_Cycle;             // +0x34
    bool m_Field38;                   // +0x38
    char m_pad39[0x03];
    unsigned int m_TrackCount;        // +0x3C
    FrameController** m_Tracks;       // +0x40
};

void MultiController::vfunc_25()
{
    m_Field10 = 0;
    m_Rate = 30.0f;
    m_Field18 = 1.0f;
    m_Frame = 0;
    m_Start = 0;
    float end = (m_Field28 - 1.0f) * (1.0f / 30.0f);
    if (end < 0.0f)
        end = 0.0f;
    m_End = end;
    m_Field2C = 3.402823466e+38f;
    m_Frames = 0;
    m_Cycle = 0;
    for (unsigned int i = 0; i < m_TrackCount; i++)
    {
        m_Tracks[i]->vfunc_25();
        float length = m_Tracks[i]->vfunc_12();
        m_Tracks[i]->vfunc_16(length * m_Start, length * m_End);
        m_Tracks[i]->vfunc_18(0);
    }
}

}
