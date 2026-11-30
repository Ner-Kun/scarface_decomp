// verify: python portal/verify.py reports/to_submit/xb_001EE540.cpp --va 0x001EE540 --bin xb --match 'StatePropObject_GetWorldLocatorPosition'
// bin: xb
// va: 0x001EE540
// what: Script command StatePropObject_GetWorldLocatorPosition: writes to 0x467E20 the point of the +0xC0 object (0x212240) moved by matrix +0x34 (0x2437A0).
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" char DAT_00467E20[];

struct Class_001EE540_Point
{
    float x, y, z;
};

class Class_00212240
{
public:
    void sub_00212240(Class_001EE540_Point* out);
};
class Class_002437A0
{
public:
    void sub_002437A0(int count, const Class_001EE540_Point* in, Class_001EE540_Point* out);
    float m_Field00[16];
};
extern "C" Class_00212240* __cdecl sub_0002AC90(int handle);   // the object a handle stands for
extern "C" void __cdecl sub_0009A800(char* to, const Class_001EE540_Point* value);

struct Class_001EE540
{
    char m_pad00[0x34];
    Class_002437A0 m_Field34;   // +0x34
    char m_pad74[0x4C];
    int m_FieldC0;   // +0xC0
};

namespace Script {

const char* __cdecl StatePropObject_GetWorldLocatorPosition(Class_001EE540* object, int argc, const char** argv)
{
    DAT_00467E20[0] = 0;
    if (object) {
        Class_00212240* locator = sub_0002AC90(object->m_FieldC0);
        if (locator) {
            Class_001EE540_Point local;
            locator->sub_00212240(&local);
            Class_001EE540_Point world;
            object->m_Field34.sub_002437A0(1, &local, &world);
            sub_0009A800(DAT_00467E20, &world);
        }
    }
    return DAT_00467E20;
}

}
