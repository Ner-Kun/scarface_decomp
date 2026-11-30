// verify: python portal/verify.py reports/to_submit/xb_001D7640.cpp --va 0x001D7640 --bin xb --match 'TapeMixTape_GetTrack'
// bin: xb
// va: 0x001D7640
// what: Script command TapeMixTape_GetTrack: asks slot 1 of the part at +0x20 of the object for argument 1 as a number; returns +0x10 of the answer, or 0.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
struct Class_001D7640_Track
{
    char m_pad00[0x10];
    int m_Field10;   // +0x10
};
class Class_001D7640_Part
{
public:
    virtual void vfunc_00();
    virtual Class_001D7640_Track* vfunc_01(int index);
};
struct Class_001D7640
{
    char m_pad00[0x20];
    Class_001D7640_Part m_Field20;   // +0x20
};

namespace Script {

int __cdecl TapeMixTape_GetTrack(Class_001D7640* object, int argc, const char** argv)
{
    Class_001D7640_Track* track = object->m_Field20.vfunc_01(sub_002FC43E(argv[2]));
    if (track) {
        return track->m_Field10;
    }
    return 0;
}

}
