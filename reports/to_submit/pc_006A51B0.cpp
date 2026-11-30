// verify: python portal/verify.py reports/to_submit/pc_006A51B0.cpp --va 0x006A51B0 --bin pc --match 'vfunc_05@PrimGroupSkinnedStreamed@pure3d@@|vfunc_05@PrimGroupSkinnedStreamed@pure3d@'
// bin: pc
// va: 0x006A51B0
// unit: byte twin of xb 0x00293430 (pure3d::PrimGroupSkinnedStreamed::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::PrimGroupSkinnedStreamed::vfunc_05 (Proto 0x0024FCB0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::PrimGroupSkinnedStreamed::vfunc_05 (Proto 0x00293430, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_006A50D0(int);
};

extern "C" int __cdecl sub_006E97D0(int);

namespace pure3d {

class PrimGroupSkinnedStreamed
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05();
};

int PrimGroupSkinnedStreamed::vfunc_05()
{
    int t1;

    t1 = sub_006E97D0(92);
    if (t1) {
        return ((Object*)t1)->sub_006A50D0((int)this);
    }
    return 0;
}

}
