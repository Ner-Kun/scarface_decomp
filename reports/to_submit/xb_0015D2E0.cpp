// verify: python portal/verify.py reports/to_submit/xb_0015D2E0.cpp --va 0x0015D2E0 --bin xb --match 'NISCamera_SetOrbit'
// bin: xb
// va: 0x0015D2E0
// what: Script command NISCamera_SetOrbit: hands arguments 1 and 2 as floats to 0x15BE20 of the object.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" double __cdecl sub_00099E50(const char* text);   // text to number
class Class_0015BE20
{
public:
    void sub_0015BE20(float a, float b);
};

namespace Script {

void __cdecl NISCamera_SetOrbit(Class_0015BE20* object, int argc, const char** argv)
{
    float a = (float)sub_00099E50(argv[2]);
    float b = (float)sub_00099E50(argv[3]);
    object->sub_0015BE20(a, b);
}

}
