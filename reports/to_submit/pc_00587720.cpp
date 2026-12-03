// verify: python portal/verify.py reports/to_submit/pc_00587720.cpp --va 0x00587720 --bin pc --match 'CharacterObject_SetKnockedDown'
// bin: pc
// va: 0x00587720
// what: Script command CharacterObject_SetKnockedDown: stores whether argument 1 is a non-zero number at +0x165 of the object, when there is one.
// unit: same class as its Xbox twin xb 0x00178500; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);   // atoi
struct Class_00587720
{
    char m_pad00[0x165];
    bool m_Field165;   // +0x165
};

namespace Script {

void __cdecl CharacterObject_SetKnockedDown(Class_00587720* object, int argc, const char** argv)
{
    bool value = atoi(argv[2]) != 0;
    if (object) {
        object->m_Field165 = value;
    }
}

}
