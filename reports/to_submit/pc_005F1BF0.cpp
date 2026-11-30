// verify: python portal/verify.py reports/to_submit/pc_005F1BF0.cpp --va 0x005F1BF0 --bin pc --match 'vfunc_04@ZoneSoundObject@'
// bin: pc
// va: 0x005F1BF0
// what: ZoneSoundObject: runs the base step (0x2B700), 0x77B50, hands collisionSoundName to 0x793A0 and the address of feHudSoundName kept in the argument to 0x79470.
// how: twin
// unit: byte twin of xb 0x001D8650 (xb_001D8650): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" void __cdecl sub_0049AF20();
extern "C" void __cdecl sub_0049CA60(const char* name);
extern "C" void __cdecl sub_0049CCA0();
extern "C" void __cdecl sub_0049CB60(const char** name);

class ZoneSoundObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(const char* a1);
    void sub_004444D0(const char* a1);   // the base class step
    char m_pad04[0x1C];
    const char* m_collisionSoundName;   // +0x20
    const char* m_feHudSoundName;       // +0x24
};

void ZoneSoundObject::vfunc_04(const char* a1)
{
    sub_004444D0(a1);
    sub_0049AF20();
    sub_0049CA60(m_collisionSoundName);
    a1 = m_feHudSoundName;
    sub_0049CCA0();
    sub_0049CB60(&a1);
}
