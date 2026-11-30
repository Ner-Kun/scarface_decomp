// verify: python portal/verify.py reports/to_submit/pc_0068DA20.cpp --va 0x0068DA20 --bin pc --match 'vfunc_05@SpriteObject@pure3d@@|vfunc_05@SpriteObject@pure3d@'
// bin: pc
// va: 0x0068DA20
// unit: byte twin of xb 0x0026D460 (pure3d::SpriteObject::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::SpriteObject::vfunc_05 (Proto 0x0021E4D0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::SpriteObject::vfunc_05 (Proto 0x0026D460, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_00683BA0(int);
};

extern "C" char DAT_0076A85C[];
extern "C" int __cdecl sub_006E97D0(int);

namespace pure3d {

class SpriteObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05();
};

int SpriteObject::vfunc_05()
{
    int t1;

    t1 = sub_006E97D0(80);
    if (t1) {
        ((Object*)t1)->sub_00683BA0((int)this);
        *(int*)t1 = (int)DAT_0076A85C;
        return t1;
    }
    return 0;
}

}
