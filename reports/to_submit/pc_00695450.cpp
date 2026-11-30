// verify: python portal/verify.py reports/to_submit/pc_00695450.cpp --va 0x00695450 --bin pc --match 'vfunc_05@PolySkin@pure3d@@|vfunc_05@PolySkin@pure3d@'
// bin: pc
// va: 0x00695450
// what: PolySkin: makes a new 112-byte PolySkin that is a copy of this one; null if out of memory.
// how: twin
// unit: byte twin of xb 0x00278110 (pure3d::PolySkin::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::PolySkin::vfunc_05 (Proto 0x00229B30), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::PolySkin::vfunc_05 (Proto 0x00278110, 33 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_00695280(int, int);
};

extern "C" int __cdecl sub_006E97D0(int);

namespace pure3d {

class PolySkin
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05();
};

int PolySkin::vfunc_05()
{
    int t1;

    t1 = sub_006E97D0(112);
    if (t1) {
        return ((Object*)t1)->sub_00695280((int)this, 0);
    }
    return 0;
}

}
