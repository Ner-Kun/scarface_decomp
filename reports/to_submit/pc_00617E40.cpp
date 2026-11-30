// verify: python portal/verify.py reports/to_submit/pc_00617E40.cpp --va 0x00617E40 --bin pc --match 'ExplosionTemplate_StartScaledExplosionAt'
// bin: pc
// va: 0x00617E40
// what: Script command ExplosionTemplate_StartScaledExplosionAt: finds argument 1 by name; calls 0x1FBAE0 with its +0x34, argument 2 as the scale and its +0x10.
// how: twin
// unit: same source as xb 0x001FD3B0 (xb_001FD3B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" double __cdecl sub_004C0880(const char* text);   // text to number
struct Class_00242EB0
{
    float m_Field00[16];
};

struct Class_001FD3B0_Place
{
    char m_pad00[0x10];
    int m_Field10;   // +0x10
    char m_pad14[0x20];
    Class_00242EB0 m_Field34;   // +0x34
};

extern "C" Class_001FD3B0_Place* __cdecl sub_00444540(const char* name, int a2);   // FindObject
class Class_00616100
{
public:
    void sub_00616100(const Class_00242EB0& place, int a2, float scale, int a4, int a5, int a6);
};

namespace Script {

void __cdecl ExplosionTemplate_StartScaledExplosionAt(Class_00616100* object, int argc, const char** argv)
{
    Class_001FD3B0_Place* found = sub_00444540(argv[2], 0);
    if (found) {
        float scale = (float)sub_004C0880(argv[3]);
        object->sub_00616100(found->m_Field34, 0, scale, found->m_Field10, 0, 0);
    }
}

}
