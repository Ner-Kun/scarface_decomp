// verify: python portal/verify.py reports/to_submit/xb_00023EF0.cpp --va 0x00023EF0 --bin xb --match 'sub_00023EF0'
// bin: xb
// va: 0x00023EF0
// what: Returns 448 when its flag is set; otherwise asks slot 8 of the object the global 0x492EFC points to.
// unit: twin of 0x001934B0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Display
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
    virtual int vfunc_08();
};

extern "C" Display* DAT_00492EFC;

int __cdecl sub_00023EF0(bool flag)
{
    if (flag) {
        return 0x1c0;
    }
    return DAT_00492EFC->vfunc_08();
}
