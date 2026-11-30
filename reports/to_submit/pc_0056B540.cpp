// verify: python portal/verify.py reports/to_submit/pc_0056B540.cpp --va 0x0056B540 --bin pc --match 'NISCamera_SetAnimationParams'
// bin: pc
// va: 0x0056B540
// what: Script command NISCamera_SetAnimationParams: hands arguments 1 to 4 as floats and 5 as true / false to 0x15A950 of the object.
// how: twin
// unit: same source as xb 0x0015D340 (xb_0015D340): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" double __cdecl sub_004C0880(const char* text);   // text to number
extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false
class Class_00568CD0
{
public:
    void sub_00568CD0(float a1, float a2, float a3, float a4, bool flag);
};

namespace Script {

void __cdecl NISCamera_SetAnimationParams(Class_00568CD0* object, int argc, const char** argv)
{
    float a1 = (float)sub_004C0880(argv[2]);
    float a2 = (float)sub_004C0880(argv[3]);
    float a3 = (float)sub_004C0880(argv[4]);
    float a4 = (float)sub_004C0880(argv[5]);
    bool flag = sub_004C05C0(argv[6]);
    object->sub_00568CD0(a1, a2, a3, a4, flag);
}

}
