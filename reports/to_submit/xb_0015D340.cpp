// verify: python portal/verify.py reports/to_submit/xb_0015D340.cpp --va 0x0015D340 --bin xb --match 'NISCamera_SetAnimationParams'
// bin: xb
// va: 0x0015D340
// what: Script command NISCamera_SetAnimationParams: hands arguments 1 to 4 as floats and 5 as true / false to 0x15A950 of the object.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" double __cdecl sub_00099E50(const char* text);   // text to number
extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
class Class_0015A950
{
public:
    void sub_0015A950(float a1, float a2, float a3, float a4, bool flag);
};

namespace Script {

void __cdecl NISCamera_SetAnimationParams(Class_0015A950* object, int argc, const char** argv)
{
    float a1 = (float)sub_00099E50(argv[2]);
    float a2 = (float)sub_00099E50(argv[3]);
    float a3 = (float)sub_00099E50(argv[4]);
    float a4 = (float)sub_00099E50(argv[5]);
    bool flag = sub_00099BC0(argv[6]);
    object->sub_0015A950(a1, a2, a3, a4, flag);
}

}
