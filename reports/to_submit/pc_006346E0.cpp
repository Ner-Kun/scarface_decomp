// verify: python portal/verify.py reports/to_submit/pc_006346E0.cpp --va 0x006346E0 --bin pc --match 'vfunc_03@ActiveHelicopterObject@@|vfunc_03@ActiveHelicopterObject@'
// bin: pc
// va: 0x006346E0
// unit: byte twin of xb 0x002156D0 (ActiveHelicopterObject::vfunc_03): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// ActiveHelicopterObject::vfunc_03 (0x002156D0, 17 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __cdecl sub_00638D50(void);

class ActiveHelicopterObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    char m_pad04[0x6E4];
    bool m_Field6E8; // +0x6E8
};

void ActiveHelicopterObject::vfunc_03()
{
    sub_00638D50();
    m_Field6E8 = false;
}
