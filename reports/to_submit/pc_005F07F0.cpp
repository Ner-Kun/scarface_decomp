// verify: python portal/verify.py reports/to_submit/pc_005F07F0.cpp --va 0x005F07F0 --bin pc --match 'TapeMixTape_GetTrack'
// bin: pc
// va: 0x005F07F0
// what: Script command TapeMixTape_GetTrack: asks slot 1 of the part at +0x20 of the object for argument 1 as a number; returns +0x10 of the answer, or 0.
// unit: same class as its Xbox twin xb 0x001D7640; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);   // atoi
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
struct Class_005F07F0
{
    char m_pad00[0x20];
    Class_001D7640_Part m_Field20;   // +0x20
};

namespace Script {

int __cdecl TapeMixTape_GetTrack(Class_005F07F0* object, int argc, const char** argv)
{
    Class_001D7640_Track* track = object->m_Field20.vfunc_01(atoi(argv[2]));
    if (track) {
        return track->m_Field10;
    }
    return 0;
}

}
