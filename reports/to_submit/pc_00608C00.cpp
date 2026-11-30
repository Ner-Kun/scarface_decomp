// verify: python portal/verify.py reports/to_submit/pc_00608C00.cpp --va 0x00608C00 --bin pc --match 'StatePropObject_GetWorldLocatorPosition'
// bin: pc
// va: 0x00608C00
// what: Script command StatePropObject_GetWorldLocatorPosition: writes to 0x467E20 the point of the +0xC0 object (0x212240) moved by matrix +0x34 (0x2437A0).
// how: twin
// unit: same source as xb 0x001EE540 (xb_001EE540): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" char DAT_007FCDC8[];

struct Class_001EE540_Point
{
    float x, y, z;
};

class Class_00630CB0
{
public:
    void sub_00630CB0(Class_001EE540_Point* out);
};
class Class_006612C0
{
public:
    void sub_006612C0(int count, const Class_001EE540_Point* in, Class_001EE540_Point* out);
    float m_Field00[16];
};
extern "C" Class_00630CB0* __cdecl sub_00443A00(int handle);   // the object a handle stands for
extern "C" void __cdecl sub_004C12D0(char* to, const Class_001EE540_Point* value);

struct Class_00608C00
{
    char m_pad00[0x34];
    Class_006612C0 m_Field34;   // +0x34
    char m_pad74[0x4C];
    int m_FieldC0;   // +0xC0
};

namespace Script {

const char* __cdecl StatePropObject_GetWorldLocatorPosition(Class_00608C00* object, int argc, const char** argv)
{
    DAT_007FCDC8[0] = 0;
    if (object) {
        Class_00630CB0* locator = sub_00443A00(object->m_FieldC0);
        if (locator) {
            Class_001EE540_Point local;
            locator->sub_00630CB0(&local);
            Class_001EE540_Point world;
            object->m_Field34.sub_006612C0(1, &local, &world);
            sub_004C12D0(DAT_007FCDC8, &world);
        }
    }
    return DAT_007FCDC8;
}

}
