// verify: python portal/verify.py reports/to_submit/pc_0061C610.cpp --va 0x0061C610 --bin pc --match 'vfunc_11@BoatTemplate@@|vfunc_11@BoatTemplate@'
// bin: pc
// va: 0x0061C610
// what: Boat template: runs the shared vehicle-template step, then resets its member at +0xEC (if any) with zeros.
// how: twin
// unit: byte twin of xb 0x00201300 (BoatTemplate::vfunc_11): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// BoatTemplate::vfunc_11 (0x00201300, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldEC
{
    void sub_004C4E90(int, int);
};

extern "C" void __cdecl sub_0062D870(void);

class BoatTemplate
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
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    char m_pad04[0xE8];
    FieldEC* m_FieldEC; // +0xEC
};

void BoatTemplate::vfunc_11()
{
    sub_0062D870();
    if (m_FieldEC) {
        m_FieldEC->sub_004C4E90(0, 0);
    }
}
