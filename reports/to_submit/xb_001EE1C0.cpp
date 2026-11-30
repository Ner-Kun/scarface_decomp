// verify: python portal/verify.py reports/to_submit/xb_001EE1C0.cpp --va 0x001EE1C0 --bin xb --match 'StatePropObject_ApplyDamage'
// bin: xb
// va: 0x001EE1C0
// what: Script command StatePropObject_ApplyDamage: hands argument 1 as a float, and 0, to 0x1EFD80 of the object.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" double __cdecl sub_00099E50(const char* text);   // text to number
class Class_001EFD80
{
public:
    void sub_001EFD80(float damage, int a2);
};

namespace Script {

void __cdecl StatePropObject_ApplyDamage(Class_001EFD80* object, int argc, const char** argv)
{
    float damage = (float)sub_00099E50(argv[2]);
    object->sub_001EFD80(damage, 0);
}

}
