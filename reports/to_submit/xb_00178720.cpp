// verify: python portal/verify.py reports/to_submit/xb_00178720.cpp --va 0x00178720 --bin xb --match 'CharacterObject_PlayCarjackCopRadio'
// bin: xb
// va: 0x00178720
// what: Script command CharacterObject_PlayCarjackCopRadio: hands argument 1 as a number and argument 2 as text to 0x16C2D0 of the object.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
class Class_0016C2D0
{
public:
    void sub_0016C2D0(int a1, const char* a2);
};

namespace Script {

void __cdecl CharacterObject_PlayCarjackCopRadio(Class_0016C2D0* object, int argc, const char** argv)
{
    int id = sub_002FC43E(argv[2]);
    object->sub_0016C2D0(id, argv[3]);
}

}
