// verify: python portal/verify.py reports/to_submit/pc_004F05F0.cpp --va 0x004F05F0 --bin pc --match 'vfunc_02@LoadArbitrator@@|vfunc_02@LoadArbitrator@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004F05F0
// unit: same source as xb 0x0022C100 (LoadArbitrator::vfunc_02): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// LoadArbitrator::vfunc_02 (0x0022C100, 37 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_005E1BB0(...);

class LoadArbitrator
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(int a1, int a2, int a3);
    char m_pad04[0x4];
    int m_Field08; // +0x08
};

void LoadArbitrator::vfunc_02(int a1, int a2, int a3)
{
    sub_005E1BB0(2);
    if (m_Field08 == 7) {
        m_Field08 = 0;
    }
    sub_005E1BB0();
}
