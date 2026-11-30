// verify: python portal/verify.py reports/to_submit/xb_00230470.cpp --va 0x00230470 --bin xb --match 'vfunc_03@PresentationManager@'
// bin: xb
// va: 0x00230470
// what: Hands its two arguments and 3 to 0x230080 of the same object; returns 4.
// unit: twin of 0x00011400 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class PresentationManager
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03(int a1, int a2);
    void sub_00230080(int a1, int a2, int a3);
};

int PresentationManager::vfunc_03(int a1, int a2)
{
    sub_00230080(a1, a2, 3);
    return 4;
}
