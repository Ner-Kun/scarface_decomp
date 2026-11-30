// verify: python portal/verify.py reports/to_submit/pc_00587800.cpp --va 0x00587800 --bin pc --match 'CharacterObject_RequestCellPhoneRing'
// bin: pc
// va: 0x00587800
// what: Script command CharacterObject_RequestCellPhoneRing: turns its third text argument into true or false and hands it to 0x1640F0 of the object.
// how: twin
// unit: same source as xb 0x001785B0 (xb_001785B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false

class Class_00572630
{
public:
    void sub_00572630(bool value);
};

namespace Script {

void __cdecl CharacterObject_RequestCellPhoneRing(Class_00572630* object, int argc, const char** argv)
{
    bool value = sub_004C05C0(argv[2]);
    object->sub_00572630(value);
}

}
