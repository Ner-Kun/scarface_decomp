// verify: python portal/verify.py reports/to_submit/pc_00636710.cpp --va 0x00636710 --bin pc --match 'vfunc_09@AirplaneObject@@|vfunc_09@AirplaneObject@'
// bin: pc
// va: 0x00636710
// unit: byte twin of xb 0x00217440 (AirplaneObject::vfunc_09): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// AirplaneObject::vfunc_09 (0x00217440, 11 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct FieldC4
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
};

class AirplaneObject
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
    char m_pad04[0xC0];
    FieldC4* m_FieldC4; // +0xC4
};

void AirplaneObject::vfunc_09()
{
    m_FieldC4->vfunc_02();
}
