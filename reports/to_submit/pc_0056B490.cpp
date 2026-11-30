// verify: python portal/verify.py reports/to_submit/pc_0056B490.cpp --va 0x0056B490 --bin pc --match 'NISCamera_FrameTwoPositions'
// bin: pc
// va: 0x0056B490
// what: Script command NISCamera_FrameTwoPositions: hands its three arguments as floats to 0x15BCE0 of the object.
// how: twin
// unit: same source as xb 0x0015D290 (xb_0015D290): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" double __cdecl sub_004C0880(const char* text);   // text to number
class Class_00569E10
{
public:
    void sub_00569E10(float a, float b, float c);
};

namespace Script {

void __cdecl NISCamera_FrameTwoPositions(Class_00569E10* object, int argc, const char** argv)
{
    float a = (float)sub_004C0880(argv[2]);
    float b = (float)sub_004C0880(argv[3]);
    float c = (float)sub_004C0880(argv[4]);
    object->sub_00569E10(a, b, c);
}

}
