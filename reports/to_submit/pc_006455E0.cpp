// verify: python portal/verify.py reports/to_submit/pc_006455E0.cpp --va 0x006455E0 --bin pc --match 'vfunc_09@Branch@fight@@|vfunc_09@Branch@fight@'
// bin: pc
// va: 0x006455E0
// unit: byte twin of xb 0x0023AA90 (fight::Branch::vfunc_09): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// Same machine code as fight::Branch::vfunc_09 (Proto 0x001F84E0), which was matched first;
// its addresses and names were swapped for this function's.
// fight::Branch::vfunc_09 (Proto 0x0023AA90, 44 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field10
{
    void sub_006446E0(int);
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
    virtual void vfunc_09();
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
    virtual void vfunc_08();
    virtual bool vfunc_09();
    char m_pad04[0xC];
    Field10 m_Field10; // +0x10
    char m_pad11[0xF];
    int m_Field20; // +0x20
    int m_Field24; // +0x24
};

bool Branch::vfunc_09()
{
    int r_esi;

    r_esi = m_Field20;
    r_esi -= 1;
    if (r_esi >= 0) {
        do {
            ((Object*)*(int*)(m_Field24 + (r_esi * 4)))->vfunc_09();
            r_esi -= 1;
        } while (r_esi >= 0);
    }
    m_Field10.sub_006446E0((int)this);
    return true;
}

}
