// verify: python portal/verify.py reports/to_submit/pc_00587970.cpp --va 0x00587970 --bin pc --match 'sub_00587970'
// bin: pc
// va: 0x00587970
// what: A script command: looks up its second text argument (0x244040) and hands that and the number in its third to 0x164BE0 of the object.
// unit: same class as its Xbox twin xb 0x001786E0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

extern "C" int __cdecl sub_006DC230(int text, int a2);
extern "C" __declspec(dllimport) int __cdecl atoi(int text);     // text to number

class Class_00573180
{
public:
    void sub_00573180(int a1, int a2);
};

void __cdecl sub_00587970(Class_00573180* object, int argc, int* argv)
{
    int t2;
    t2 = sub_006DC230(argv[2], 0);
    object->sub_00573180(t2, atoi(argv[3]));
}
