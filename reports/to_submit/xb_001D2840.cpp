// verify: python portal/verify.py reports/to_submit/xb_001D2840.cpp --va 0x001D2840 --bin xb --match 'InstanceObject_SetStateByIndex'
// bin: xb
// va: 0x001D2840
// what: Script command InstanceObject_SetStateByIndex: a number from its third text argument and a look-up of its fourth (0x244040) go to 0x1D05A0 of the object.
// unit: twin of 0x001786E0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" int __cdecl sub_002FC43E(const char* text);     // text to number
extern "C" int __cdecl sub_00244040(const char* text, int a2);

class Class_001D05A0
{
public:
    void sub_001D05A0(int a1, int a2);
};

namespace Script {

void __cdecl InstanceObject_SetStateByIndex(Class_001D05A0* object, int argc, const char** argv)
{
    int first = sub_002FC43E(argv[2]);
    object->sub_001D05A0(first, sub_00244040(argv[3], 0));
}

}
