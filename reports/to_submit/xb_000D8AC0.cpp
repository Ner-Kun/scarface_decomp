// verify: python portal/verify.py reports/to_submit/xb_000D8AC0.cpp --va 0x000D8AC0 --bin xb --match 'sub_000D8AC0'
// bin: xb
// va: 0x000D8AC0
// what: Deletes the object the global 0x4875FC points to (torn down by 0x2A9290, then freed); nothing when there is none.
// unit: twin of 0x001E9170 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" void __cdecl sub_00027600(void* p);   // frees memory

class Class_002A9290
{
public:
    void sub_002A9290();         // the destructor body
    // What `delete` does for this class, kept inline.
    void Delete()
    {
        sub_002A9290();
        sub_00027600(this);
    }
};

extern "C" Class_002A9290* DAT_004875FC;

void __cdecl sub_000D8AC0(void)
{
    if (DAT_004875FC) {
        DAT_004875FC->Delete();
    }
}
