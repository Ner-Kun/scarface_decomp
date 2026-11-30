// verify: python portal/verify.py reports/to_submit/pc_006CCE90.cpp --va 0x006CCE90 --bin pc --match 'vfunc_03@CollisionContext@ravenphysics@@|vfunc_03@CollisionContext@ravenphysics@'
// bin: pc
// va: 0x006CCE90
// what: ravenphysics::CollisionContext's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// how: twin
// unit: byte twin of xb 0x002EA7F0 (ravenphysics::CollisionContext::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as fight::ScriptReader::vfunc_03 (Proto 0x001FB3F0), which was matched first;
// its addresses and names were swapped for this function's.
// ravenphysics::CollisionContext::vfunc_03 (Proto 0x002EA7F0, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
};

extern "C" char DAT_0073523C[];
extern "C" char DAT_007711DC[];
extern "C" void __cdecl sub_006E9810(int);

namespace ravenphysics {

class CollisionContext
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual CollisionContext* vfunc_03(int a1);
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

CollisionContext* CollisionContext::vfunc_03(int a1)
{
    int t1;

    t1 = m_Field08;
    *(int*)this = (int)DAT_007711DC;
    ((Object*)t1)->vfunc_01();
    *(int*)this = (int)DAT_0073523C;
    if (a1 & 1) {
        sub_006E9810((int)this);
    }
    return this;
}

}
