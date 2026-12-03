// verify: python portal/verify.py reports/to_submit/pc_005F0780.cpp --va 0x005F0780 --bin pc --match 'TapeTrackLibrary_GetTrack'
// bin: pc
// va: 0x005F0780
// what: Script command TapeTrackLibrary_GetTrack: asks slot 1 of the part at +0x40 of the object for argument 1 as a number; returns +0x10 of the answer, or 0.
// unit: same class as its Xbox twin xb 0x001D75D0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);   // atoi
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
struct Class_005F0780
{
    char m_pad00[0x40];
    Class_001D75D0_Part m_Field40;   // +0x40
};

namespace Script {

int __cdecl TapeTrackLibrary_GetTrack(Class_005F0780* object, int argc, const char** argv)
{
    Class_001D75D0_Track* track = object->m_Field40.vfunc_01(atoi(argv[2]));
    if (track) {
        return track->m_Field10;
    }
    return 0;
}

}
