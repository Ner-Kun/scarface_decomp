// verify: python portal/verify.py reports/to_submit/xb_0015D3C0.cpp --va 0x0015D3C0 --bin xb --match 'NISCamera_SetCameraFOV'
// bin: xb
// va: 0x0015D3C0
// what: Script command NISCamera_SetCameraFOV: turns its third text argument into a number and hands it to 0x15A5C0 of the object.
// unit: twin of 0x001BE450 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" double __cdecl sub_00099E50(const char* text);  // text to number

class Class_0015A5C0
{
public:
    void sub_0015A5C0(float value);
};

namespace Script {

void __cdecl NISCamera_SetCameraFOV(Class_0015A5C0* object, int argc, const char** argv)
{
    float value = (float)sub_00099E50(argv[2]);
    object->sub_0015A5C0(value);
}

}
