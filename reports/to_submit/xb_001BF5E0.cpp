// verify: python portal/verify.py reports/to_submit/xb_001BF5E0.cpp --va 0x001BF5E0 --bin xb --match 'MissionHUD_ActivateStartLayer'
// bin: xb
// va: 0x001BF5E0
// what: Script command MissionHUD_ActivateStartLayer: turns its third text argument into true or false and hands it to 0x1AD9F0 of the object.
// unit: twin of 0x001BE450 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false

class Class_001AD9F0
{
public:
    void sub_001AD9F0(bool value);
};

namespace Script {

void __cdecl MissionHUD_ActivateStartLayer(Class_001AD9F0* object, int argc, const char** argv)
{
    bool value = sub_00099BC0(argv[2]);
    object->sub_001AD9F0(value);
}

}
