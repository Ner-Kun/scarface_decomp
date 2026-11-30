// verify: python portal/verify.py reports/to_submit/pc_0052CAD0.cpp --va 0x0052CAD0 --bin pc --match 'vfunc_06@AIActionSetSharedIntRelativeToCurrentTime@@|vfunc_06@AIActionSetSharedIntRelativeToCurrentTime@'
// bin: pc
// va: 0x0052CAD0
// unit: byte twin of xb 0x00120D10 (AIActionSetSharedIntRelativeToCurrentTime::vfunc_06): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as AIActionSetSharedIntRelativeToCurrentTime::vfunc_07 (Proto 0x00105770), which was matched first;
// its addresses and names were swapped for this function's.
// AIActionSetSharedIntRelativeToCurrentTime::vfunc_06 (Proto 0x00120D10, 39 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    void sub_0052C390(int);
};

struct Field0A
{
    int sub_0052C360();
};

extern "C" int DAT_0080AC04;

class AIActionSetSharedIntRelativeToCurrentTime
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
    Field08 m_Field08; // +0x08
    char m_pad09[0x1];
    Field0A m_Field0A; // +0x0A
};

int AIActionSetSharedIntRelativeToCurrentTime::vfunc_06()
{
    int t2;

    t2 = *(int*)(DAT_0080AC04 + 44);
    m_Field08.sub_0052C390(m_Field0A.sub_0052C360() + t2);
    return 1;
}
