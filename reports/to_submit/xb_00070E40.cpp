// verify: python portal/verify.py reports/to_submit/xb_00070E40.cpp --va 0x00070E40 --bin xb --match 'SetNewObjectParentGroup'
// bin: xb
// va: 0x00070E40
// what: Script command SetNewObjectParentGroup: finds the object argument 1 names and, when it is a GameGroup, hands it to 0x704F0.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

class ScriptObject
{
public:
    virtual void vfunc_00();
};

class GameGroup : public ScriptObject
{
};

extern "C" ScriptObject* __cdecl sub_0002B770(const char* name, int a2);   // FindObject

inline ScriptObject* FindByName(const char* name)
{
    return sub_0002B770(name, 0);
}

extern "C" void __cdecl sub_000704F0(GameGroup* group);

namespace Script {

void __cdecl SetNewObjectParentGroup(void* object, int argc, const char** argv)
{
    ScriptObject* object2 = FindByName(argv[1]);
    GameGroup* group = dynamic_cast<GameGroup*>(object2);
    if (group) {
        sub_000704F0(group);
    }
}

}
