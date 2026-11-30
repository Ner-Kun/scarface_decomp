// verify: python portal/verify.py reports/to_submit/xb_0015C6D0.cpp --va 0x0015C6D0 --bin xb --match 'CameraObject_SetFOVDegrees'
// bin: xb
// va: 0x0015C6D0
// what: Script command CameraObject_SetFOVDegrees: turns its third text argument into a number and hands it to 0x1527A0 of the object.
// unit: twin of 0x001BE450 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" double __cdecl sub_00099E50(const char* text);  // text to number

class Class_001527A0
{
public:
    void sub_001527A0(float value);
};

namespace Script {

void __cdecl CameraObject_SetFOVDegrees(Class_001527A0* object, int argc, const char** argv)
{
    float value = (float)sub_00099E50(argv[2]);
    object->sub_001527A0(value);
}

}
