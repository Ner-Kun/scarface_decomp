// verify: python portal/verify.py reports/to_submit/xb_001EE190.cpp --va 0x001EE190 --bin xb --match 'StatePropObject_AddHealth'
// bin: xb
// va: 0x001EE190
// what: Script command StatePropObject_AddHealth: turns its third text argument into a number and hands it to 0x1EFD00 of the object.
// unit: twin of 0x001BE450 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" double __cdecl sub_00099E50(const char* text);  // text to number

class Class_001EFD00
{
public:
    void sub_001EFD00(float value);
};

namespace Script {

void __cdecl StatePropObject_AddHealth(Class_001EFD00* object, int argc, const char** argv)
{
    float value = (float)sub_00099E50(argv[2]);
    object->sub_001EFD00(value);
}

}
