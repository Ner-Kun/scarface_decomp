// verify: python portal/verify.py reports/to_submit/pc_0043BFA0.cpp --va 0x0043BFA0 --bin pc --match 'Graph_AddKey'
// bin: pc
// va: 0x0043BFA0
// what: Script command Graph_AddKey: turns its third text argument into a number and hands it to 0x26720 of the object.
// how: twin
// unit: same source as xb 0x00026820 (xb_00026820): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" double __cdecl sub_004C0880(const char* text);  // text to number

class Class_0043BEC0
{
public:
    void sub_0043BEC0(float value);
};

namespace Script {

void __cdecl Graph_AddKey(Class_0043BEC0* object, int argc, const char** argv)
{
    float value = (float)sub_004C0880(argv[2]);
    object->sub_0043BEC0(value);
}

}
