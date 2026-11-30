// verify: python portal/verify.py reports/to_submit/xb_00178500.cpp --va 0x00178500 --bin xb --match 'CharacterObject_SetKnockedDown'
// bin: xb
// va: 0x00178500
// what: Script command CharacterObject_SetKnockedDown: stores whether argument 1 is a non-zero number at +0x165 of the object, when there is one.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
struct Class_00178500
{
    char m_pad00[0x165];
    bool m_Field165;   // +0x165
};

namespace Script {

void __cdecl CharacterObject_SetKnockedDown(Class_00178500* object, int argc, const char** argv)
{
    bool value = sub_002FC43E(argv[2]) != 0;
    if (object) {
        object->m_Field165 = value;
    }
}

}
