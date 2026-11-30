// verify: python portal/verify.py reports/to_submit/pc_0043FDD0.cpp --va 0x0043FDD0 --bin pc --match 'vfunc_02@NISPackage@@|vfunc_02@NISPackage@'
// bin: pc
// va: 0x0043FDD0
// unit: byte twin of xb 0x000CD8F0 (NISPackage::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// NISPackage::vfunc_02 (0x000CD8F0, 7 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class NISPackage
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual int vfunc_02();
    char m_pad04[0x90];
    int m_Field94; // +0x94
};

int NISPackage::vfunc_02()
{
    return m_Field94;
}
