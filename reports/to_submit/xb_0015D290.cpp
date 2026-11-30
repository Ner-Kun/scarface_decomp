// verify: python portal/verify.py reports/to_submit/xb_0015D290.cpp --va 0x0015D290 --bin xb --match 'NISCamera_FrameTwoPositions'
// bin: xb
// va: 0x0015D290
// what: Script command NISCamera_FrameTwoPositions: hands its three arguments as floats to 0x15BCE0 of the object.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" double __cdecl sub_00099E50(const char* text);   // text to number
class Class_0015BCE0
{
public:
    void sub_0015BCE0(float a, float b, float c);
};

namespace Script {

void __cdecl NISCamera_FrameTwoPositions(Class_0015BCE0* object, int argc, const char** argv)
{
    float a = (float)sub_00099E50(argv[2]);
    float b = (float)sub_00099E50(argv[3]);
    float c = (float)sub_00099E50(argv[4]);
    object->sub_0015BCE0(a, b, c);
}

}
