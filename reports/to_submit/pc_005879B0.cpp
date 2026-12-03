// verify: python portal/verify.py reports/to_submit/pc_005879B0.cpp --va 0x005879B0 --bin pc --match 'CharacterObject_PlayCarjackCopRadio'
// bin: pc
// va: 0x005879B0
// what: Script command CharacterObject_PlayCarjackCopRadio: hands argument 1 as a number and argument 2 as text to 0x16C2D0 of the object.
// unit: same class as its Xbox twin xb 0x00178720; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);   // atoi
class Class_0057A940
{
public:
    void sub_0057A940(int a1, const char* a2);
};

namespace Script {

void __cdecl CharacterObject_PlayCarjackCopRadio(Class_0057A940* object, int argc, const char** argv)
{
    int id = atoi(argv[2]);
    object->sub_0057A940(id, argv[3]);
}

}
