// verify: python portal/verify.py reports/to_submit/pc_00701EE0.cpp --va 0x00701EE0 --bin pc --match 'sub_00701EE0'
// bin: pc
// va: 0x00701EE0
// what: Releases the object the global 0x4C053C points to (slot 0 with 1), if there is one, then clears the global.
// how: twin
// unit: byte twin of xb 0x002E3880 (xb_002E3880): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_00701EE0
{
public:
    virtual void vfunc_00(int a1);
};

extern "C" Class_00701EE0* DAT_0085D5AC;

void __cdecl sub_00701EE0()
{
    Class_00701EE0* p = DAT_0085D5AC;
    if (p) {
        p->vfunc_00(1);
    }
    DAT_0085D5AC = 0;
}
