// bin: xb
// va: 0x001C8550
// what: Script command TSM_NewTargetSet: starts a new target set in the target set manager, named by the script's text.
// unit: twin of 0x0011D030 (same code shape; examiner WO12 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)


struct Object
{
    void sub_001C7CA0(int);
};

extern "C" int DAT_0048E654;
extern "C" int __cdecl sub_002FC43E(int, int);

void __cdecl sub_001C8550(int a1, int a2, int a3)
{
    int t1;

    t1 = DAT_0048E654;
    ((Object*)t1)->sub_001C7CA0(sub_002FC43E(*(int*)(a3 + 4), 1));
}