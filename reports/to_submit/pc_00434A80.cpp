// verify: python portal/verify.py reports/to_submit/pc_00434A80.cpp --va 0x00434A80 --bin pc --match 'vfunc_05@FightContext@@|vfunc_05@FightContext@'
// bin: pc
// va: 0x00434A80
// unit: byte twin of xb 0x00021930 (FightContext::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// FightContext::vfunc_05 (0x00021930, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field10
{
    void sub_0040AAE0(int);
};

class FightContext
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    char m_pad04[0xC];
    Field10* m_Field10; // +0x10
};

void FightContext::vfunc_05()
{
    if (m_Field10) {
        m_Field10->sub_0040AAE0(0);
    }
}
