// verify: python portal/verify.py reports/to_submit/pc_004ACCB0.cpp --va 0x004ACCB0 --bin pc
// bin: pc
// va: 0x004ACCB0
// what: Calls slot 16 of the object the global 0x481170 points to and returns its answer; 0 when there is none.
// how: twin
// unit: byte twin of xb 0x00088110 (xb_00088110): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Class_004ACCB0
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual int vfunc_16();      // +0x40
};

extern "C" Class_004ACCB0* DAT_0081CDC0;

int __cdecl sub_004ACCB0()
{
    int result = 0;
    Class_004ACCB0* p = DAT_0081CDC0;
    if (p) {
        result = p->vfunc_16();
    }
    return result;
}
