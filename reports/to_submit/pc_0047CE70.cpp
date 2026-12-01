// verify: python portal/verify.py reports/to_submit/pc_0047CE70.cpp --va 0x0047CE70 --bin pc --match 'vfunc_01@LoadSet@@|vfunc_01@LoadSet@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0047CE70
// unit: same source as xb 0x00061910 (LoadSet::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// LoadSet::vfunc_01 (0x00061910, 13 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class LoadSet
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03(int);
    char m_pad04[0x10];
    int m_Field14; // +0x14
};

void LoadSet::vfunc_01()
{
    m_Field14 -= 1;
    if (!m_Field14) {
        vfunc_03(1);
    }
}
