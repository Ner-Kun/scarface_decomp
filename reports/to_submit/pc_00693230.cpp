// verify: python portal/verify.py reports/to_submit/pc_00693230.cpp --va 0x00693230 --bin pc --match 'vfunc_05@MultiController@pure3d@@|vfunc_05@MultiController@pure3d@'
// bin: pc
// va: 0x00693230
// unit: byte twin of xb 0x00272D40 (pure3d::MultiController::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as pure3d::MultiController::vfunc_05 (Proto 0x00224AA0), which was matched first;
// its addresses and names were swapped for this function's.
// pure3d::MultiController::vfunc_05 (Proto 0x00272D40, 31 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    int sub_006930E0(int);
};

extern "C" int __cdecl sub_006E97D0(int);

namespace pure3d {

class MultiController
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05();
};

int MultiController::vfunc_05()
{
    int t1;

    t1 = sub_006E97D0(76);
    if (t1) {
        return ((Object*)t1)->sub_006930E0((int)this);
    }
    return 0;
}

}
