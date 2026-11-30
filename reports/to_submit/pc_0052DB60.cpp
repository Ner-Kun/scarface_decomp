// verify: python portal/verify.py reports/to_submit/pc_0052DB60.cpp --va 0x0052DB60 --bin pc --match 'vfunc_04@AIConditionAnd@@|vfunc_04@AIConditionAnd@'
// bin: pc
// va: 0x0052DB60
// unit: byte twin of xb 0x001219C0 (AIConditionAnd::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AIConditionAnd::vfunc_04 (Proto 0x00106330), which was matched first;
// its addresses and names were swapped for this function's.
// AIConditionAnd::vfunc_04 (Proto 0x001219C0, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual bool vfunc_04();
};

struct Field0C
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual bool vfunc_04();
};

class AIConditionAnd
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual int vfunc_04();
    char m_pad04[0x4];
    Field08* m_Field08; // +0x08
    Field0C* m_Field0C; // +0x0C
};

int AIConditionAnd::vfunc_04()
{
    if (m_Field08->vfunc_04()) {
        if (!m_Field0C->vfunc_04()) goto L_22;
        return 1;
    }
L_22:
    return 0;
}
