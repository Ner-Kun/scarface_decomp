// verify: python portal/verify.py reports/to_submit/pc_00587680.cpp --va 0x00587680 --bin pc --match 'CharacterObject_SetImmuneToExecution'
// bin: pc
// va: 0x00587680
// what: Script command CharacterObject_SetImmuneToExecution: turns its third text argument into true or false and hands it to 0x164B90 of the object.
// how: twin
// unit: same source as xb 0x00178460 (xb_00178460): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false

class Class_00573130
{
public:
    void sub_00573130(bool value);
};

namespace Script {

void __cdecl CharacterObject_SetImmuneToExecution(Class_00573130* object, int argc, const char** argv)
{
    bool value = sub_004C05C0(argv[2]);
    object->sub_00573130(value);
}

}
