// verify: python portal/verify.py reports/to_submit/xb_00178770.cpp --va 0x00178770 --bin xb --match 'CharacterObject_SetCharacterVisible'
// bin: xb
// va: 0x00178770
// what: Script command CharacterObject_SetCharacterVisible: turns argument 1 into true / false and, with an object at +0x1AC, calls its 0xCF520 with 13 and the value.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
class Class_000CF520
{
public:
    void sub_000CF520(int a1, bool value);
};
struct Class_00178770
{
    char m_pad00[0x1AC];
    Class_000CF520* m_Field1AC;   // +0x1AC
};

namespace Script {

void __cdecl CharacterObject_SetCharacterVisible(Class_00178770* object, int argc, const char** argv)
{
    bool value = sub_00099BC0(argv[2]);
    if (object->m_Field1AC) {
        object->m_Field1AC->sub_000CF520(0xD, value);
    }
}

}
