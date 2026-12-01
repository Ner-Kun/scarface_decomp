// verify: python portal/verify.py reports/to_submit/pc_004CA750.cpp --va 0x004CA750 --bin pc --match 'vfunc_05@HelicopterLocomotion@@|vfunc_05@HelicopterLocomotion@' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004CA750
// unit: same source as xb 0x000A4DE0 (HelicopterLocomotion::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// HelicopterLocomotion::vfunc_05 (0x000A4DE0, 15 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class HelicopterLocomotion
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual bool vfunc_05(int a1);
    char m_pad04[0x8];
    bool m_Field0C; // +0x0C
};

bool HelicopterLocomotion::vfunc_05(int a1)
{
    m_Field0C = a1;
    return a1;
}
