// verify: python portal/verify.py reports/to_submit/pc_006455B0.cpp --va 0x006455B0 --bin pc --match 'vfunc_08@Branch@fight@@|vfunc_08@Branch@fight@'
// bin: pc
// va: 0x006455B0
// unit: byte twin of xb 0x0023AA60 (fight::Branch::vfunc_08): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as fight::Branch::vfunc_08 (Proto 0x001F84B0), which was matched first;
// its addresses and names were swapped for this function's.
// fight::Branch::vfunc_08 (Proto 0x0023AA60, 45 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field10
{
    void sub_006446B0(int);
};

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
};

namespace fight {

class Branch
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
    virtual bool vfunc_08();
    char m_pad04[0xC];
    Field10 m_Field10; // +0x10
    char m_pad11[0xF];
    int m_Field20; // +0x20
    int m_Field24; // +0x24
};

bool Branch::vfunc_08()
{
    int r_ebx, r_esi;

    m_Field10.sub_006446B0((int)this);
    r_ebx = m_Field20;
    r_esi = 0;
    if (r_ebx > 0) {
        do {
            ((Object*)*(int*)(m_Field24 + (r_esi * 4)))->vfunc_08();
            r_esi += 1;
        } while (r_esi < r_ebx);
    }
    return true;
}

}
