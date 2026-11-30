// verify: python portal/verify.py reports/to_submit/pc_00673C00.cpp --va 0x00673C00 --bin pc --match 'vfunc_02@Collidable@@|vfunc_02@Collidable@'
// bin: pc
// va: 0x00673C00
// unit: byte twin of xb 0x000CE360 (Collidable::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Collidable::vfunc_02 (0x000CE360, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Collidable
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual int vfunc_02();
    int m_Field04; // +0x04
};

int Collidable::vfunc_02()
{
    return m_Field04;
}
