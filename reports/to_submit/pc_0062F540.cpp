// verify: python portal/verify.py reports/to_submit/pc_0062F540.cpp --va 0x0062F540 --bin pc --match 'vfunc_04@VehicleCameraProperties@'
// bin: pc
// va: 0x0062F540
// what: VehicleCameraProperties: base step; clears handle +0x3C, then (CategoryProperties set) points it at the object 0x2B9E0 gives, cast, and looks it up.
// how: twin
// unit: byte twin of xb 0x00210EF0 (xb_00210EF0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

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
extern "C" VehicleCameraCategoryProperties* __cdecl sub_00443A00(int handle);                           // the object a handle stands for

// A handle to an object.
class Class_004BF5B0
{
public:
    void sub_004BF5B0(ScriptObject* object);
    int m_Field00;
};

extern "C" ScriptObject* __cdecl sub_004447B0(int id);

class VehicleCameraProperties
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int a1);
    void sub_004444D0(int a1);   // the base class step
    char m_pad04[0x34];
    int m_CategoryProperties;    // +0x38
    Class_004BF5B0 m_Field3C;    // +0x3C
};

void VehicleCameraProperties::vfunc_04(int a1)
{
    sub_004444D0(a1);
    Class_004BF5B0& handle = m_Field3C;
    int id = m_CategoryProperties;
    handle.sub_004BF5B0(0);
    if (id) {
        ScriptObject* object = sub_004447B0(id);
        VehicleCameraCategoryProperties* found = dynamic_cast<VehicleCameraCategoryProperties*>(object);
        handle.sub_004BF5B0(found);
        sub_00443A00(handle.m_Field00);
    }
}
