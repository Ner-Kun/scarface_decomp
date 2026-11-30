// verify: python portal/verify.py reports/to_submit/pc_006808C0.cpp --va 0x006808C0 --bin pc --match 'vfunc_05@ShadowMeshImpl@pure3d@@|vfunc_05@ShadowMeshImpl@pure3d@'
// bin: pc
// va: 0x006808C0
// unit: byte twin of xb 0x00257D30 (pure3d::ShadowMeshImpl::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::ShadowMeshImpl::vfunc_05 (Proto 0x00213FC0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::ShadowMeshImpl::vfunc_05 (Proto 0x00257D30, 34 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00680770(int);
};

extern "C" int __cdecl sub_006E97D0(int);

namespace pure3d {

class ShadowMeshImpl
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05();
};

int ShadowMeshImpl::vfunc_05()
{
    int t1;

    t1 = sub_006E97D0(140);
    if (t1) {
        return ((Object*)t1)->sub_00680770((int)this);
    }
    return 0;
}

}
