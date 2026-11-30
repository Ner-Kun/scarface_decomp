// verify: python portal/verify.py reports/to_submit/pc_0056B4E0.cpp --va 0x0056B4E0 --bin pc --match 'NISCamera_SetOrbit'
// bin: pc
// va: 0x0056B4E0
// what: Script command NISCamera_SetOrbit: hands arguments 1 and 2 as floats to 0x15BE20 of the object.
// how: twin
// unit: same source as xb 0x0015D2E0 (xb_0015D2E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" double __cdecl sub_004C0880(const char* text);   // text to number
class Class_00569EE0
{
public:
    void sub_00569EE0(float a, float b);
};

namespace Script {

void __cdecl NISCamera_SetOrbit(Class_00569EE0* object, int argc, const char** argv)
{
    float a = (float)sub_004C0880(argv[2]);
    float b = (float)sub_004C0880(argv[3]);
    object->sub_00569EE0(a, b);
}

}
