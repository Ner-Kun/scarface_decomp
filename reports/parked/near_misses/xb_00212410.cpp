// bin: xb
// va: 0x00212410
// what: EffectCollectionTemplate: sets +0x22; with the object from 0x253080, loads effectsInventory when not empty and hands 0x631A0 of the id (+0x20) to 0x280700.
// unit: script-visible class virtuals (examiner WO19 list A: named fields from reports/script_fields_xb.json)
// tool: Claude Fable 5.2 (from the bytes)

class Class_00280700
{
public:
    void sub_00280700(int a1);
};

extern "C" Class_00280700* __cdecl sub_00253080();
extern "C" void __cdecl sub_000631B0(const char* name);
extern "C" int __cdecl sub_000631A0(int id);

class EffectCollectionTemplate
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
    char m_pad04[0x1C];
    short m_Field20;                  // +0x20
    bool m_Field22;                   // +0x22
    const char* m_effectsInventory;   // +0x24
};

void EffectCollectionTemplate::vfunc_10()
{
    m_Field22 = true;
    Class_00280700* target = sub_00253080();
    if (target) {
        if (m_effectsInventory && *m_effectsInventory) {
            sub_000631B0(m_effectsInventory);
        }
        target->sub_00280700(sub_000631A0(m_Field20));
    }
}
