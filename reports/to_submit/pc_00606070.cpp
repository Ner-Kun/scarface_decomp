// verify: python portal/verify.py reports/to_submit/pc_00606070.cpp --va 0x00606070 --bin pc --match 'vfunc_01@ExplosionObject@@|vfunc_01@ExplosionObject@'
// bin: pc
// va: 0x00606070
// what: ExplosionObject's deleting destructor: destroys the object, frees its memory when asked (flag bit 0), and returns it.
// how: twin
// unit: byte twin of xb 0x001EBB80 (ExplosionObject::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: gemini-3.8-flash (the xb match), carried over by port_twins.py

// Same machine code as Collidable::vfunc_03 (0x00011F20), which was matched first;
// its addresses and names were swapped for this function's.
// ExplosionObject::vfunc_01 (0x001EBB80, 30 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00605ED0(void);
extern "C" void __cdecl sub_0043CE70(int);

class ExplosionObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual ExplosionObject* vfunc_01(int a1);
};

ExplosionObject* ExplosionObject::vfunc_01(int a1)
{
    sub_00605ED0();
    if (a1 & 1) {
        sub_0043CE70((int)this);
    }
    return this;
}
