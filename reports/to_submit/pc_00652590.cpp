// verify: python portal/verify.py reports/to_submit/pc_00652590.cpp --va 0x00652590 --bin pc --match 'vfunc_04@Collidable@@|vfunc_04@Collidable@'
// bin: pc
// va: 0x00652590
// what: Collidable: Always returns 0.
// how: twin
// unit: byte twin of xb 0x00022720 (Collidable::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Collidable::vfunc_04 (0x00022720, 3 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Collidable
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual bool vfunc_04();
};

bool Collidable::vfunc_04()
{
    return 0;
}
