// verify: python portal/verify.py reports/to_submit/xb_001C9F90.cpp --va 0x001C9F90 --bin xb --match 'OceanObject_SetTuningTemplate'
// bin: xb
// va: 0x001C9F90
// what: Script command OceanObject_SetTuningTemplate: casts argument 1 by name to OceanTuningTemplate; hands it and argument 2 as a float to 0x1C8ED0.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" double __cdecl sub_00099E50(const char* text);   // text to number
class ScriptObject
{
public:
    virtual void vfunc_00();
};

class OceanTuningTemplate : public ScriptObject
{
};

extern "C" ScriptObject* __cdecl sub_0002B770(const char* name, int a2);   // FindObject

inline ScriptObject* FindByName(const char* name)
{
    return sub_0002B770(name, 0);
}
class Class_001C8ED0
{
public:
    void sub_001C8ED0(OceanTuningTemplate* tuning, float time);
};

namespace Script {

void __cdecl OceanObject_SetTuningTemplate(Class_001C8ED0* object, int argc, const char** argv)
{
    if (object) {
        ScriptObject* found = FindByName(argv[2]);
        OceanTuningTemplate* tuning = dynamic_cast<OceanTuningTemplate*>(found);
        float time = (float)sub_00099E50(argv[3]);
        if (tuning) {
            object->sub_001C8ED0(tuning, time);
        }
    }
}

}
