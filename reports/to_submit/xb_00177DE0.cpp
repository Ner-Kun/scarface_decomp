// verify: python portal/verify.py reports/to_submit/xb_00177DE0.cpp --va 0x00177DE0 --bin xb --match 'DanceState_EnterDanceVolume'
// bin: xb
// va: 0x00177DE0
// what: Script command DanceState_EnterDanceVolume: turns its third text argument into true or false and hands it to 0x15FB10 of the object.
// unit: script command (one converted argument)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false

class Class_0015FB10
{
public:
    void sub_0015FB10(bool value);
};

namespace Script {

void __cdecl DanceState_EnterDanceVolume(Class_0015FB10* object, int argc, const char** argv)
{
    bool value = sub_00099BC0(argv[2]);
    object->sub_0015FB10(value);
}

}
