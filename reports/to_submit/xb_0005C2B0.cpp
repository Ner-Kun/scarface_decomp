// verify: python portal/verify.py reports/to_submit/xb_0005C2B0.cpp --va 0x0005C2B0 --bin xb --match 'vfunc_10@SkyRenderable@renderer@'
// bin: xb
// va: 0x0005C2B0
// what: When the global flag 0x41DA98 is set, goes on to 0x589C0; otherwise to its own slot 14.
// unit: twin of 0x00027600 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" bool DAT_0041DA98;

namespace renderer {

class SkyRenderable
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
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();     // +0x38
    void sub_000589C0();
};

void SkyRenderable::vfunc_10()
{
    if (DAT_0041DA98) {
        sub_000589C0();
    } else {
        vfunc_14();
    }
}

}
