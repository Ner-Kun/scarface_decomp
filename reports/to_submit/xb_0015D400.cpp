// verify: python portal/verify.py reports/to_submit/xb_0015D400.cpp --va 0x0015D400 --bin xb --match 'NISCamera_SetBlend'
// bin: xb
// va: 0x0015D400
// what: Script command NISCamera_SetBlend: hands argument 1 as a float and argument 2 as a number to 0x15A620 of the object.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" double __cdecl sub_00099E50(const char* text);   // text to number
extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
class Class_0015A620
{
public:
    void sub_0015A620(float blend, int a2);
};

namespace Script {

void __cdecl NISCamera_SetBlend(Class_0015A620* object, int argc, const char** argv)
{
    float blend = (float)sub_00099E50(argv[2]);
    object->sub_0015A620(blend, sub_002FC43E(argv[3]));
}

}
