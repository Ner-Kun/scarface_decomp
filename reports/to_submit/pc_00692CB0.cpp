// verify: python portal/verify.py reports/to_submit/pc_00692CB0.cpp --va 0x00692CB0 --bin pc --match 'vfunc_24@MultiController' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00692CB0
// what: Says whether the controller is done: in cycle mode 0 when every track is, otherwise when its length is 0.
// how: twin
// unit: same source as xb 0x00272700 (xb_00272700): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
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
    virtual void vfunc_07(); virtual void vfunc_08(); virtual void vfunc_09(); virtual void vfunc_10();
    virtual void vfunc_11(); virtual void vfunc_12(); virtual void vfunc_13(); virtual void vfunc_14();
    virtual void vfunc_15(); virtual void vfunc_16(); virtual void vfunc_17();
    virtual void vfunc_18(unsigned int cycle);   // +0x48
    virtual void vfunc_19();
    virtual void vfunc_20(unsigned int frames);  // +0x50
    virtual int vfunc_21();                      // +0x54
    virtual float vfunc_22();                    // +0x58
    virtual void vfunc_23();
    virtual bool vfunc_24();                     // +0x60
    virtual void vfunc_25();
    char m_pad0C[0x20];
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
    unsigned int m_Frames;            // +0x30
    unsigned int m_Cycle;             // +0x34
    bool m_Field38;                   // +0x38
    char m_pad39[0x03];
    unsigned int m_TrackCount;        // +0x3C
    FrameController** m_Tracks;       // +0x40
};

bool MultiController::vfunc_24()
{
    if (!m_Cycle)
    {
        for (unsigned int i = 0; i < m_TrackCount; i++)
            if (!m_Tracks[i]->vfunc_24())
                return false;
        return true;
    }
    return m_Field2C == 0.0f;
}

}
