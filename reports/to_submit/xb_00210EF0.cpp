// verify: python portal/verify.py reports/to_submit/xb_00210EF0.cpp --va 0x00210EF0 --bin xb --match 'vfunc_04@VehicleCameraProperties@'
// bin: xb
// va: 0x00210EF0
// what: VehicleCameraProperties: base step; clears handle +0x3C, then (CategoryProperties set) points it at the object 0x2B9E0 gives, cast, and looks it up.
// unit: script-visible class virtuals (examiner WO19 list A: named fields from reports/script_fields_xb.json)
// tool: Claude Fable 5.2 (from the bytes)

class ScriptObject
{
public:
    virtual void vfunc_00();
};

class VehicleCameraCategoryProperties : public ScriptObject
{
public:

};

extern "C" ScriptObject* __cdecl sub_0002B770(const char* name, int a2);   // finds a script object by name
extern "C" VehicleCameraCategoryProperties* __cdecl sub_0002AC90(int handle);                           // the object a handle stands for

// A handle to an object.
class Class_00098B90
{
public:
    void sub_00098B90(ScriptObject* object);
    int m_Field00;
};

extern "C" ScriptObject* __cdecl sub_0002B9E0(int id);

class VehicleCameraProperties
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    void sub_0002B700(int a1);   // the base class step
    char m_pad04[0x34];
    int m_CategoryProperties;    // +0x38
    Class_00098B90 m_Field3C;    // +0x3C
};

void VehicleCameraProperties::vfunc_04(int a1)
{
    sub_0002B700(a1);
    Class_00098B90& handle = m_Field3C;
    int id = m_CategoryProperties;
    handle.sub_00098B90(0);
    if (id) {
        ScriptObject* object = sub_0002B9E0(id);
        VehicleCameraCategoryProperties* found = dynamic_cast<VehicleCameraCategoryProperties*>(object);
        handle.sub_00098B90(found);
        sub_0002AC90(handle.m_Field00);
    }
}
