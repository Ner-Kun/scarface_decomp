// verify: python portal/verify.py reports/to_submit/pc_004569D0.cpp --va 0x004569D0 --bin pc --match 'RoadGraph_ShowHintsWithPath'
// bin: pc
// va: 0x004569D0
// what: Script command RoadGraph_ShowHintsWithPath: finds the PathGroup argument 1 names; when found, gives it, 0 and argument 2 as a number to 0x3CA20.
// unit: same class as its Xbox twin xb 0x0003D7F0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);   // atoi
class ScriptObject
{
public:
    virtual void vfunc_00();
};

class PathGroup : public ScriptObject
{
};

extern "C" ScriptObject* __cdecl sub_00444540(const char* name, int a2);   // FindObject

inline ScriptObject* FindByName(const char* name)
{
    return sub_00444540(name, 0);
}
class Class_00454BD0
{
public:
    void sub_00454BD0(PathGroup* path, int a2, int a3);
};
extern "C" Class_00454BD0* __cdecl sub_00454250();

namespace Script {

void __cdecl RoadGraph_ShowHintsWithPath(void* object, int argc, const char** argv)
{
    ScriptObject* found = FindByName(argv[1]);
    PathGroup* path = dynamic_cast<PathGroup*>(found);
    if (path) {
        sub_00454250()->sub_00454BD0(path, 0, atoi(argv[2]));
    }
}

}
