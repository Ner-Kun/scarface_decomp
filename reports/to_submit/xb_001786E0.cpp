// verify: python portal/verify.py reports/to_submit/xb_001786E0.cpp --va 0x001786E0 --bin xb --match 'sub_001786E0'
// bin: xb
// va: 0x001786E0
// what: A script command: looks up its second text argument (0x244040) and hands that and the number in its third to 0x164BE0 of the object.
// unit: twin of 0x001C84F0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int __cdecl sub_00244040(int text, int a2);
extern "C" int __cdecl sub_002FC43E(int text);     // text to number

class Class_00164BE0
{
public:
    void sub_00164BE0(int a1, int a2);
};

void __cdecl sub_001786E0(Class_00164BE0* object, int argc, int* argv)
{
    int t2;
    t2 = sub_00244040(argv[2], 0);
    object->sub_00164BE0(t2, sub_002FC43E(argv[3]));
}
