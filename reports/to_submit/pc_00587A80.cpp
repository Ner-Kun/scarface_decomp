// verify: python portal/verify.py reports/to_submit/pc_00587A80.cpp --va 0x00587A80 --bin pc --match 'CharacterObject_SetOverrideCullDistance'
// bin: pc
// va: 0x00587A80
// what: Script command CharacterObject_SetOverrideCullDistance: turns its third text argument into a number and hands it to 0x164B50 of the object.
// how: twin
// unit: same source as xb 0x001787F0 (xb_001787F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" double __cdecl sub_004C0880(const char* text);  // text to number

class Class_00573100
{
public:
    void sub_00573100(float distance);
};

namespace Script {

void __cdecl CharacterObject_SetOverrideCullDistance(Class_00573100* object, int argc, const char** argv)
{
    object->sub_00573100((float)sub_004C0880(argv[2]));
}

}
