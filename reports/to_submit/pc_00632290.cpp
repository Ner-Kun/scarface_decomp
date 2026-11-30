// verify: python portal/verify.py reports/to_submit/pc_00632290.cpp --va 0x00632290 --bin pc --match 'vfunc_03@ActiveAirplaneObject@@|vfunc_03@ActiveAirplaneObject@'
// bin: pc
// va: 0x00632290
// unit: byte twin of xb 0x00213450 (ActiveAirplaneObject::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ActiveAirplaneObject::vfunc_03 (0x00213450, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00638D50(void);

class ActiveAirplaneObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    char m_pad04[0x6F8];
    bool m_Field6FC; // +0x6FC
};

void ActiveAirplaneObject::vfunc_03()
{
    sub_00638D50();
    m_Field6FC = false;
}
