// verify: python portal/verify.py reports/to_submit/pc_00696780.cpp --va 0x00696780 --bin pc --match 'vfunc_05@BillboardObject@pure3d@@|vfunc_05@BillboardObject@pure3d@'
// bin: pc
// va: 0x00696780
// unit: byte twin of xb 0x0027A220 (pure3d::BillboardObject::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::BillboardObject::vfunc_05 (Proto 0x0022BC00), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::BillboardObject::vfunc_05 (Proto 0x0027A220, 55 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00683BA0(int);
};

extern "C" char DAT_0076AF04[];
extern "C" int __cdecl sub_006E97D0(int);

namespace pure3d {

class BillboardObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05();
};

int BillboardObject::vfunc_05()
{
    int t1;

    t1 = sub_006E97D0(92);
    if (t1) {
        ((Object*)t1)->sub_00683BA0((int)this);
        *(int*)t1 = (int)DAT_0076AF04;
        *(bool*)(t1 + 80) = false;
        *(int*)(t1 + 84) = 0;
        return t1;
    }
    return 0;
}

}
