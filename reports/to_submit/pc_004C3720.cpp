// verify: python portal/verify.py reports/to_submit/pc_004C3720.cpp --va 0x004C3720 --bin pc --match 'vfunc_05@WheeledLocomotion@@|vfunc_05@WheeledLocomotion@'
// bin: pc
// va: 0x004C3720
// unit: byte twin of xb 0x0009CE20 (WheeledLocomotion::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// WheeledLocomotion::vfunc_05 (0x0009CE20, 14 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

class WheeledLocomotion
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05(int a1);
    char m_pad04[0x15];
    bool m_Field19; // +0x19
};

void WheeledLocomotion::vfunc_05(int a1)
{
    m_Field19 = a1 == 1;
    a1 == 1;
}
