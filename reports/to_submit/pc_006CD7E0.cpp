// verify: python portal/verify.py reports/to_submit/pc_006CD7E0.cpp --va 0x006CD7E0 --bin pc --match 'sub_006CD7E0'
// bin: pc
// va: 0x006CD7E0
// what: Hands its first argument to slot 5 of the object at +0x18 of its second, and returns true.
// how: twin
// unit: byte twin of xb 0x002EB140 (xb_002EB140): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

class Object_006CD7E0
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05(int a1);   // +0x14
};

struct Holder_006CD7E0
{
    char m_pad00[0x18];
    Object_006CD7E0* m_Field18;  // +0x18
};

bool __cdecl sub_006CD7E0(int a1, Holder_006CD7E0* holder)
{
    holder->m_Field18->vfunc_05(a1);
    return true;
}
