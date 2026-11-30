// verify: python portal/verify.py reports/to_submit/xb_001D75D0.cpp --va 0x001D75D0 --bin xb --match 'TapeTrackLibrary_GetTrack'
// bin: xb
// va: 0x001D75D0
// what: Script command TapeTrackLibrary_GetTrack: asks slot 1 of the part at +0x40 of the object for argument 1 as a number; returns +0x10 of the answer, or 0.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
struct Class_001D75D0_Track
{
    char m_pad00[0x10];
    int m_Field10;   // +0x10
};
class Class_001D75D0_Part
{
public:
    virtual void vfunc_00();
    virtual Class_001D75D0_Track* vfunc_01(int index);
};
struct Class_001D75D0
{
    char m_pad00[0x40];
    Class_001D75D0_Part m_Field40;   // +0x40
};

namespace Script {

int __cdecl TapeTrackLibrary_GetTrack(Class_001D75D0* object, int argc, const char** argv)
{
    Class_001D75D0_Track* track = object->m_Field40.vfunc_01(sub_002FC43E(argv[2]));
    if (track) {
        return track->m_Field10;
    }
    return 0;
}

}
