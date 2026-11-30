// verify: python portal/verify.py reports/to_submit/xb_0003D7F0.cpp --va 0x0003D7F0 --bin xb --match 'RoadGraph_ShowHintsWithPath'
// bin: xb
// va: 0x0003D7F0
// what: Script command RoadGraph_ShowHintsWithPath: finds the PathGroup argument 1 names; when found, gives it, 0 and argument 2 as a number to 0x3CA20.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
class ScriptObject
{
public:
    virtual void vfunc_00();
};

class PathGroup : public ScriptObject
{
};

extern "C" ScriptObject* __cdecl sub_0002B770(const char* name, int a2);   // FindObject

inline ScriptObject* FindByName(const char* name)
{
    return sub_0002B770(name, 0);
}
class Class_0003CA20
{
public:
    void sub_0003CA20(PathGroup* path, int a2, int a3);
};
extern "C" Class_0003CA20* __cdecl sub_0003AEE0();

namespace Script {

void __cdecl RoadGraph_ShowHintsWithPath(void* object, int argc, const char** argv)
{
    ScriptObject* found = FindByName(argv[1]);
    PathGroup* path = dynamic_cast<PathGroup*>(found);
    if (path) {
        sub_0003AEE0()->sub_0003CA20(path, 0, sub_002FC43E(argv[2]));
    }
}

}
