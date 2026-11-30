// verify: python portal/verify.py reports/to_submit/pc_0044CBE0.cpp --va 0x0044CBE0 --bin pc --match 'vfunc_04@Path@@|vfunc_04@Path@'
// bin: pc
// va: 0x0044CBE0
// unit: byte twin of xb 0x000336C0 (Path::vfunc_04): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// Path::vfunc_04 (0x000336C0, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class Path
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual bool vfunc_04(bool a1);
    char m_pad04[0x10];
    unsigned char m_Field14; // +0x14
    char m_pad15[0x3];
    bool m_Field18; // +0x18
};

bool Path::vfunc_04(bool a1)
{
    m_Field14 = 2;
    m_Field18 = a1;
    return a1;
}
