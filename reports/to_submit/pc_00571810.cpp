// verify: python portal/verify.py reports/to_submit/pc_00571810.cpp --va 0x00571810 --bin pc --match 'vfunc_05@CharacterObject@@|vfunc_05@CharacterObject@'
// bin: pc
// va: 0x00571810
// unit: byte twin of xb 0x001634F0 (CharacterObject::vfunc_05): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// CharacterObject::vfunc_05 (0x001634F0, 24 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

extern "C" void __stdcall sub_00442CA0(int);

class CharacterObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05(int a1);
    char m_pad04[0xA1];
    unsigned char m_FieldA5; // +0xA5
};

void CharacterObject::vfunc_05(int a1)
{
    sub_00442CA0(a1);
    m_FieldA5 &= 254;
}
