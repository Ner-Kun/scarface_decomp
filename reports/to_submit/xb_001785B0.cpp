// verify: python portal/verify.py reports/to_submit/xb_001785B0.cpp --va 0x001785B0 --bin xb --match 'CharacterObject_RequestCellPhoneRing'
// bin: xb
// va: 0x001785B0
// what: Script command CharacterObject_RequestCellPhoneRing: turns its third text argument into true or false and hands it to 0x1640F0 of the object.
// unit: twin of 0x001BE450 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false

class Class_001640F0
{
public:
    void sub_001640F0(bool value);
};

namespace Script {

void __cdecl CharacterObject_RequestCellPhoneRing(Class_001640F0* object, int argc, const char** argv)
{
    bool value = sub_00099BC0(argv[2]);
    object->sub_001640F0(value);
}

}
