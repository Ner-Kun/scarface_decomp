// verify: python portal/verify.py reports/to_submit/pc_005EB420.cpp --va 0x005EB420 --bin pc --match 'InstanceObject_SetStateByIndex'
// bin: pc
// va: 0x005EB420
// what: Script command InstanceObject_SetStateByIndex: a number from its third text argument and a look-up of its fourth (0x244040) go to 0x1D05A0 of the object.
// unit: same class as its Xbox twin xb 0x001D2840; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);     // text to number
extern "C" int __cdecl sub_006DC230(const char* text, int a2);

class Class_005E9270
{
public:
    void sub_005E9270(int a1, int a2);
};

namespace Script {

void __cdecl InstanceObject_SetStateByIndex(Class_005E9270* object, int argc, const char** argv)
{
    int first = atoi(argv[2]);
    object->sub_005E9270(first, sub_006DC230(argv[3], 0));
}

}
