// verify: python portal/verify.py reports/to_submit/pc_0046D3A0.cpp --va 0x0046D3A0 --bin pc --match '??1CDecalDrawable'
// bin: pc
// va: 0x0046D3A0
// what: Decal drawable destructor: puts back its own vtable, then the member at +0x04 (a reference holder) releases the object it holds and clears itself.
// unit: the game's class renderer::DecalPrimitive::CDecalDrawable (vtable 0x00737C78, its type information); the 2003 twin is Pure3D's tPrimGroupLoader
// how: written from the PC disassembly with the examiner's probe (empty destructor + by-value holder member whose inline destructor releases), checked here by the compiler
// tool: claude-opus-5-5

// hnr-src-2003: the 2003 engine has the same bytes as `__thiscall tPrimGroupLoader::~tPrimGroupLoader(void)` (folded twin; the vtable stored here is the game's CDecalDrawable).

namespace renderer {
namespace DecalPrimitive {

// The object the holder keeps alive; slot 1 of its vtable releases one reference.
class Held_0046D3A0
{
public:
    virtual void vfunc_00();
    virtual void Release();
};

// Radical's reference holder: releases what it holds when it goes away.
class RefHolder_0046D3A0
{
public:
    Held_0046D3A0* m_Held;
    ~RefHolder_0046D3A0()
    {
        if (m_Held)
        {
            m_Held->Release();
            m_Held = 0;
        }
    }
};

struct CDecalDrawable
{
    virtual ~CDecalDrawable();
    RefHolder_0046D3A0 m_Field04; // +0x04
};

CDecalDrawable::~CDecalDrawable()
{
}

}
}
