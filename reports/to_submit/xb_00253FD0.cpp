// verify: python portal/verify.py reports/to_submit/xb_00253FD0.cpp --va 0x00253FD0 --bin xb --match '??_GEffectManager@prop@pure3d@@UAEPAXI@Z'
// bin: xb
// va: 0x00253FD0
// what: Destroys an effect manager: drops the objects at +0x0C and +0x18, runs the reference-count base destructor, and frees it when asked (flag bit 0).
// unit: twin of 0x00254CD0 (same code shape; examiner WO13/WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

// This function keeps a frame pointer (push ebp; mov ebp, esp), so it is built with them on.
#pragma optimize("y", off)

extern "C" void __cdecl OperatorDelete_Lib(void* p);           // 0x23F7A0

// What the manager holds (no type information here).
class Class_00253FD0
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();     // +0x04: drops a reference
};

// Drops the reference p holds and clears it.
template <class T> inline void Release(T*& p)
{
    if (p)
    {
        p->vfunc_01();
        p = 0;
    }
}

namespace core {

class IRefCount
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual ~IRefCount();        // 0x2A6940
    int m_RefCount;              // +0x04
};

}

namespace pure3d {
namespace prop {

class EffectManager : public core::IRefCount
{
public:
    virtual ~EffectManager();
    static void operator delete(void* p) { OperatorDelete_Lib(p); }
    int m_Field08;               // +0x08
    Class_00253FD0* m_Field0C;   // +0x0C
    int m_Field10;               // +0x10
    int m_Field14;               // +0x14
    Class_00253FD0* m_Field18;   // +0x18
};

EffectManager::~EffectManager()
{
    Release(m_Field0C);
    Release(m_Field18);
}

}
}
