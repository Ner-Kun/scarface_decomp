// verify: python portal/verify.py reports/to_submit/pc_0052CBE0.cpp --va 0x0052CBE0 --bin pc --match 'vfunc_06@AIActionDecloneSharedIntSafely@@|vfunc_06@AIActionDecloneSharedIntSafely@'
// bin: pc
// va: 0x0052CBE0
// unit: byte twin of xb 0x00120DC0 (AIActionDecloneSharedIntSafely::vfunc_06): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AIActionDecloneSharedIntSafely::vfunc_07 (Proto 0x00105820), which was matched first;
// its addresses and names were swapped for this function's.
// AIActionDecloneSharedIntSafely::vfunc_06 (Proto 0x00120DC0, 48 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    int sub_00574010();
};

struct Field0C
{
    void sub_0052C310();
    bool sub_0052C4A0();
};

struct Object
{
    void sub_004FA300();
};

class AIActionDecloneSharedIntSafely
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual int vfunc_06();
    char m_pad04[0x4];
    Field08* m_Field08; // +0x08
    Field0C m_Field0C; // +0x0C
};

int AIActionDecloneSharedIntSafely::vfunc_06()
{
    if (m_Field0C.sub_0052C4A0()) {
        ((Object*)m_Field08->sub_00574010())->sub_004FA300();
        m_Field0C.sub_0052C310();
    }
    return 1;
}
