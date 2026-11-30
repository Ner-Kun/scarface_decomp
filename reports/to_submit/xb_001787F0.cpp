// verify: python portal/verify.py reports/to_submit/xb_001787F0.cpp --va 0x001787F0 --bin xb --match 'CharacterObject_SetOverrideCullDistance'
// bin: xb
// va: 0x001787F0
// what: Script command CharacterObject_SetOverrideCullDistance: turns its third text argument into a number and hands it to 0x164B50 of the object.
// unit: twin of 0x0011DCF0 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" double __cdecl sub_00099E50(const char* text);  // text to number

class Class_00164B50
{
public:
    void sub_00164B50(float distance);
};

namespace Script {

void __cdecl CharacterObject_SetOverrideCullDistance(Class_00164B50* object, int argc, const char** argv)
{
    object->sub_00164B50((float)sub_00099E50(argv[2]));
}

}
