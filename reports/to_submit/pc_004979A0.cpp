// verify: python portal/verify.py reports/to_submit/pc_004979A0.cpp --va 0x004979A0 --bin pc --match 'vfunc_07@Condition@@|vfunc_07@Condition@'
// bin: pc
// va: 0x004979A0
// what: Returns the condition's value stored at offset 0x08.
// how: twin
// unit: byte twin of xb 0x000CE970 (Condition::vfunc_07): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Condition::vfunc_07 (0x000CE970, 4 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Condition
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual int vfunc_07();
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

int Condition::vfunc_07()
{
    return m_Field08;
}
