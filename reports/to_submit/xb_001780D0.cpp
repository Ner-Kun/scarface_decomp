// verify: python portal/verify.py reports/to_submit/xb_001780D0.cpp --va 0x001780D0 --bin xb --match 'CharacterObject_RequestAnimation'
// bin: xb
// va: 0x001780D0
// what: Script command CharacterObject_RequestAnimation: returns 0x168B80 of the object for the key of argument 1, 2 as a number (else 0x48AA9C) and 0.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
// A name key made from text (0x242DF0). Its destructor is empty in the game (the shared one-byte function).
struct Class_00242DF0
{
    void sub_00242DF0(const char* text);
    ~Class_00242DF0();
    unsigned int m_Field00;
};
class Class_00168B80
{
public:
    int sub_00168B80(const Class_00242DF0& name, int a2, int a3);
};
extern "C" int DAT_0048AA9C;

namespace Script {

int __cdecl CharacterObject_RequestAnimation(Class_00168B80* object, int argc, const char** argv)
{
    int result;
    if (argc == 4) {
        Class_00242DF0 name;
        name.sub_00242DF0(argv[2]);   // ctor-as-call: 0x00242DF0
        result = object->sub_00168B80(name, sub_002FC43E(argv[3]), 0);
    } else {
        Class_00242DF0 name;
        name.sub_00242DF0(argv[2]);   // ctor-as-call: 0x00242DF0
        result = object->sub_00168B80(name, DAT_0048AA9C, 0);
    }
    return result;
}

}
