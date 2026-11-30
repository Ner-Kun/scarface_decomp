// verify: python portal/verify.py reports/to_submit/pc_00587A00.cpp --va 0x00587A00 --bin pc --match 'CharacterObject_SetCharacterVisible'
// bin: pc
// va: 0x00587A00
// what: Script command CharacterObject_SetCharacterVisible: turns argument 1 into true / false and, with an object at +0x1AC, calls its 0xCF520 with 13 and the value.
// how: twin
// unit: same source as xb 0x00178770 (xb_00178770): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false
class Class_00401EB0
{
public:
    void sub_00401EB0(int a1, bool value);
};
struct Class_00587A00
{
    char m_pad00[0x1AC];
    Class_00401EB0* m_Field1AC;   // +0x1AC
};

namespace Script {

void __cdecl CharacterObject_SetCharacterVisible(Class_00587A00* object, int argc, const char** argv)
{
    bool value = sub_004C05C0(argv[2]);
    if (object->m_Field1AC) {
        object->m_Field1AC->sub_00401EB0(0xD, value);
    }
}

}
