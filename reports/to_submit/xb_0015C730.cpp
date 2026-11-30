// verify: python portal/verify.py reports/to_submit/xb_0015C730.cpp --va 0x0015C730 --bin xb --match 'CameraObject_SetCameraTransition'
// bin: xb
// va: 0x0015C730
// what: Script command CameraObject_SetCameraTransition: hands arguments 1 to 3 as numbers and argument 4 as a float to 0x152390 of the object.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
extern "C" double __cdecl sub_00099E50(const char* text);   // text to number
class Class_00152390
{
public:
    void sub_00152390(int a, int b, int c, float time);
};

namespace Script {

void __cdecl CameraObject_SetCameraTransition(Class_00152390* object, int argc, const char** argv)
{
    int a = sub_002FC43E(argv[2]);
    int b = sub_002FC43E(argv[3]);
    int c = sub_002FC43E(argv[4]);
    float time = (float)sub_00099E50(argv[5]);
    object->sub_00152390(a, b, c, time);
}

}
