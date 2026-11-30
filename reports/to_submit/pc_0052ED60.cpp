// verify: python portal/verify.py reports/to_submit/pc_0052ED60.cpp --va 0x0052ED60 --bin pc --match 'vfunc_01@AITask_AvoidIncomingCar@@|vfunc_01@AITask_AvoidIncomingCar@'
// bin: pc
// va: 0x0052ED60
// what: Avoid-incoming-car task: calls a routine on the owning task object 0x6C bytes before this one.
// how: twin
// unit: byte twin of xb 0x00122770 (AITask_AvoidIncomingCar::vfunc_01): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// AITask_AvoidIncomingCar::vfunc_01 (0x00122770, 8 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    void sub_0050D6B0();
};

class AITask_AvoidIncomingCar
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
};

void AITask_AvoidIncomingCar::vfunc_01()
{
    ((Object*)(int)this + -108)->sub_0050D6B0();
}
