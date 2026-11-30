// bin: xb
// va: 0x001618F0
// what: Script command SetPlayerGameObject: takes the GameSimObject behind the handle in argument 1, gives it to 0x152270 (of 0x14FFE0) and 0x1DEB0.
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
extern "C" ScriptObject* __cdecl sub_0002ACC0(int handle, int a2);
class Class_00152270
{
public:
    void sub_00152270(GameSimObject* target, int a2);
};
extern "C" Class_00152270* __cdecl sub_0014FFE0();
extern "C" void __cdecl sub_0001DEB0(GameSimObject* player);

namespace Script {

void __cdecl SetPlayerGameObject(void* object, int argc, const char** argv)
{
    int id = sub_002FC43E(argv[1]);
    ScriptObject* found = sub_0002ACC0(id, 0);
    GameSimObject* player = dynamic_cast<GameSimObject*>(found);
    sub_0014FFE0()->sub_00152270(player, 0);
    sub_0001DEB0(player);
}

}
