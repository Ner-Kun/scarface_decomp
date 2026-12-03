// verify: python portal/verify.py reports/to_submit/pc_0056B600.cpp --va 0x0056B600 --bin pc --match 'NISCamera_SetBlend'
// bin: pc
// va: 0x0056B600
// what: Script command NISCamera_SetBlend: hands argument 1 as a float and argument 2 as a number to 0x15A620 of the object.
// unit: same class as its Xbox twin xb 0x0015D400; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

extern "C" double __cdecl sub_004C0880(const char* text);   // text to number
extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);   // atoi
class Class_00568A10
{
public:
    void sub_00568A10(float blend, int a2);
};

namespace Script {

void __cdecl NISCamera_SetBlend(Class_00568A10* object, int argc, const char** argv)
{
    float blend = (float)sub_004C0880(argv[2]);
    object->sub_00568A10(blend, atoi(argv[3]));
}

}
