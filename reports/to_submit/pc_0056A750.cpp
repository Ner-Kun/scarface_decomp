// verify: python portal/verify.py reports/to_submit/pc_0056A750.cpp --va 0x0056A750 --bin pc --match 'CameraObject_SetFOVDegrees'
// bin: pc
// va: 0x0056A750
// what: Script command CameraObject_SetFOVDegrees: turns its third text argument into a number and hands it to 0x1527A0 of the object.
// how: twin
// unit: byte twin of xb 0x0015C6D0 (xb_0015C6D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" double __cdecl sub_004C0880(const char* text);  // text to number

class Class_005616E0
{
public:
    void sub_005616E0(float value);
};

namespace Script {

void __cdecl CameraObject_SetFOVDegrees(Class_005616E0* object, int argc, const char** argv)
{
    float value = (float)sub_004C0880(argv[2]);
    object->sub_005616E0(value);
}

}
