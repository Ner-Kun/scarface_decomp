// verify: python portal/verify.py reports/to_submit/xb_001EE280.cpp --va 0x001EE280 --bin xb --match 'StatePropObject_CarriedByPlayer'
// bin: xb
// va: 0x001EE280
// what: Script command StatePropObject_CarriedByPlayer: turns its third text argument into true or false and hands it to 0x1F0400 of the object.
// unit: twin of 0x001BE450 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false

class Class_001F0400
{
public:
    void sub_001F0400(bool value);
};

namespace Script {

void __cdecl StatePropObject_CarriedByPlayer(Class_001F0400* object, int argc, const char** argv)
{
    bool value = sub_00099BC0(argv[2]);
    object->sub_001F0400(value);
}

}
