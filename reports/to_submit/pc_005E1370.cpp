// verify: python portal/verify.py reports/to_submit/pc_005E1370.cpp --va 0x005E1370 --bin pc --match 'OceanObject_SetTuningTemplate'
// bin: pc
// va: 0x005E1370
// what: Script command OceanObject_SetTuningTemplate: casts argument 1 by name to OceanTuningTemplate; hands it and argument 2 as a float to 0x1C8ED0.
// how: twin
// unit: same source as xb 0x001C9F90 (xb_001C9F90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" double __cdecl sub_004C0880(const char* text);   // text to number
class ScriptObject
{
public:
    virtual void vfunc_00();
};

class OceanTuningTemplate : public ScriptObject
{
};

extern "C" ScriptObject* __cdecl sub_00444540(const char* name, int a2);   // FindObject

inline ScriptObject* FindByName(const char* name)
{
    return sub_00444540(name, 0);
}
class Class_005E0270
{
public:
    void sub_005E0270(OceanTuningTemplate* tuning, float time);
};

namespace Script {

void __cdecl OceanObject_SetTuningTemplate(Class_005E0270* object, int argc, const char** argv)
{
    if (object) {
        ScriptObject* found = FindByName(argv[2]);
        OceanTuningTemplate* tuning = dynamic_cast<OceanTuningTemplate*>(found);
        float time = (float)sub_004C0880(argv[3]);
        if (tuning) {
            object->sub_005E0270(tuning, time);
        }
    }
}

}
