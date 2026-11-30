// verify: python portal/verify.py reports/to_submit/xb_001E9170.cpp --va 0x001E9170 --bin xb --match 'sub_001E9170'
// bin: xb
// va: 0x001E9170
// what: Deletes the object the global 0x48F740 points to (shut down by 0x1E8B80, then freed) and clears the global; nothing when there is none.
// unit: twin of 0x0006DCA0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" void __cdecl sub_00027600(void* p);   // frees memory

class Class_001E8B80
{
public:
    void sub_001E8B80();         // the destructor body
    // What `delete` does for this class, kept inline.
    void Delete()
    {
        sub_001E8B80();
        sub_00027600(this);
    }
};

extern "C" Class_001E8B80* DAT_0048F740;

void __cdecl sub_001E9170(void)
{
    if (DAT_0048F740) {
        DAT_0048F740->Delete();
        DAT_0048F740 = 0;
    }
}
