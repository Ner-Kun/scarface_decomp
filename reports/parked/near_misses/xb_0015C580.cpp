// bin: xb
// va: 0x0015C580
// what: Script command CameraManager_Request_ObjectControl: takes the GameSimObject by handle (0x2ACC0) or by name and hands it and 0 to 0x152270.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
class ScriptObject
{
public:
    virtual void vfunc_00();
};

class GameSimObject : public ScriptObject
{
};

extern "C" ScriptObject* __cdecl sub_0002B770(const char* name, int a2);   // FindObject

inline ScriptObject* FindByName(const char* name)
{
    return sub_0002B770(name, 0);
}
extern "C" ScriptObject* __cdecl sub_0002ACC0(int handle, int a2);
class Class_00152270
{
public:
    void sub_00152270(GameSimObject* target, int a2);
};

namespace Script {

void __cdecl CameraManager_Request_ObjectControl(Class_00152270* object, int argc, const char** argv)
{
    int id = sub_002FC43E(argv[2]);
    ScriptObject* found = (id > 0) ? sub_0002ACC0(id, 0) : FindByName(argv[2]);
    object->sub_00152270(dynamic_cast<GameSimObject*>(found), 0);
}

}
