// verify: python portal/verify.py reports/to_submit/pc_00632830.cpp --va 0x00632830 --bin pc --match 'vfunc_01@ActiveAirplaneObject@@|vfunc_01@ActiveAirplaneObject@'
// bin: pc
// va: 0x00632830
// what: Airplane update: runs the shared vehicle-object update, passes the value to its member at +0x660, then runs the airplane's own step.
// how: twin
// unit: byte twin of xb 0x002136F0 (ActiveAirplaneObject::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ActiveAirplaneObject::vfunc_01 (0x002136F0, 38 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field660
{
    void sub_004C1C40(int);
};

extern "C" void __stdcall sub_0063A650(int);

class ActiveAirplaneObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01(int a1);
    void sub_00632500();
    char m_pad04[0x65C];
    Field660 m_Field660; // +0x660
};

void ActiveAirplaneObject::vfunc_01(int a1)
{
    sub_0063A650(a1);
    m_Field660.sub_004C1C40(a1);
    sub_00632500();
}
