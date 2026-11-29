// verify: python portal/verify.py reports/to_submit/xb_001C8550.cpp --va 0x001C8550 --bin xb --match 'sub_001C8550'
// bin: xb
// va: 0x001C8550
// what: A script command: turns its text argument into a number and hands it, with 1, to 0x1C7CA0 of the object the global 0x48E654 points to.
// unit: twin of 0x0011D030 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)


struct Object
{
    void sub_001C7CA0(int, int);
};

extern "C" int DAT_0048E654;
extern "C" int __cdecl sub_002FC43E(int);

void __cdecl sub_001C8550(int a1, int a2, int a3)
{
    int t1;

    t1 = DAT_0048E654;
    ((Object*)t1)->sub_001C7CA0(sub_002FC43E(*(int*)(a3 + 4)), 1);
}