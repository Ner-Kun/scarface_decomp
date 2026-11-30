// bin: xb
// va: 0x0015C7F0
// what: Script command GenericCharacterCamera_AcquireTarget: finds the GameObject argument 1 names; when found, gives it to 0x22710 of the object, returns true.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

class ScriptObject
{
public:
    virtual void vfunc_00();
};

class GameObject : public ScriptObject
{
};

extern "C" ScriptObject* __cdecl sub_0002B770(const char* name, int a2);   // FindObject
class Class_00022710
{
public:
    void sub_00022710(GameObject* target);
};

namespace Script {

bool __cdecl GenericCharacterCamera_AcquireTarget(Class_00022710* object, int argc, const char** argv)
{
    ScriptObject* found = sub_0002B770(argv[2], 0);
    GameObject* target;
    if (!found || !(target = dynamic_cast<GameObject*>(found))) {
        return false;
    }
    if (object) {
        object->sub_00022710(target);
    }
    return true;
}

}
