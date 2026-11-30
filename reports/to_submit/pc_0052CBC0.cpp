// verify: python portal/verify.py reports/to_submit/pc_0052CBC0.cpp --va 0x0052CBC0 --bin pc --match 'vfunc_06@AIActionSetSharedIntUsingPointer@@|vfunc_06@AIActionSetSharedIntUsingPointer@'
// bin: pc
// va: 0x0052CBC0
// unit: byte twin of xb 0x00120DA0 (AIActionSetSharedIntUsingPointer::vfunc_06): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AIActionSetSharedIntUsingPointer::vfunc_07 (Proto 0x00105800), which was matched first;
// its addresses and names were swapped for this function's.
// AIActionSetSharedIntUsingPointer::vfunc_06 (Proto 0x00120DA0, 20 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0052C390(int);
};

class AIActionSetSharedIntUsingPointer
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual int vfunc_06();
    char m_pad04[0x8];
    int m_Field0C; // +0x0C
};

int AIActionSetSharedIntUsingPointer::vfunc_06()
{
    ((Object*)(int)this + 8)->sub_0052C390(*(int*)m_Field0C);
    return 1;
}
