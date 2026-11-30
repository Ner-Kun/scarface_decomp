// verify: python portal/verify.py reports/to_submit/xb_001D8650.cpp --va 0x001D8650 --bin xb --match 'vfunc_04@ZoneSoundObject@'
// bin: xb
// va: 0x001D8650
// what: ZoneSoundObject: runs the base step (0x2B700), 0x77B50, hands collisionSoundName to 0x793A0 and the address of feHudSoundName kept in the argument to 0x79470.
// unit: script-visible class virtuals (examiner WO19 list A: named fields from reports/script_fields_xb.json)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" void __cdecl sub_00077B50();
extern "C" void __cdecl sub_000793A0(const char* name);
extern "C" void __cdecl sub_00079580();
extern "C" void __cdecl sub_00079470(const char** name);

class ZoneSoundObject
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(const char* a1);
    void sub_0002B700(const char* a1);   // the base class step
    char m_pad04[0x1C];
    const char* m_collisionSoundName;   // +0x20
    const char* m_feHudSoundName;       // +0x24
};

void ZoneSoundObject::vfunc_04(const char* a1)
{
    sub_0002B700(a1);
    sub_00077B50();
    sub_000793A0(m_collisionSoundName);
    a1 = m_feHudSoundName;
    sub_00079580();
    sub_00079470(&a1);
}
