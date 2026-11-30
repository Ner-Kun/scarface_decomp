// verify: python portal/verify.py reports/to_submit/pc_00608930.cpp --va 0x00608930 --bin pc --match 'StatePropObject_CarriedByPlayer'
// bin: pc
// va: 0x00608930
// what: Script command StatePropObject_CarriedByPlayer: turns its third text argument into true or false and hands it to 0x1F0400 of the object.
// how: twin
// unit: byte twin of xb 0x001EE280 (xb_001EE280): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false

class Class_0060AF10
{
public:
    void sub_0060AF10(bool value);
};

namespace Script {

void __cdecl StatePropObject_CarriedByPlayer(Class_0060AF10* object, int argc, const char** argv)
{
    bool value = sub_004C05C0(argv[2]);
    object->sub_0060AF10(value);
}

}
