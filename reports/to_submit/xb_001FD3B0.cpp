// verify: python portal/verify.py reports/to_submit/xb_001FD3B0.cpp --va 0x001FD3B0 --bin xb --match 'ExplosionTemplate_StartScaledExplosionAt'
// bin: xb
// va: 0x001FD3B0
// what: Script command ExplosionTemplate_StartScaledExplosionAt: finds argument 1 by name; calls 0x1FBAE0 with its +0x34, argument 2 as the scale and its +0x10.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" double __cdecl sub_00099E50(const char* text);   // text to number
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

extern "C" Class_001FD3B0_Place* __cdecl sub_0002B770(const char* name, int a2);   // FindObject
class Class_001FBAE0
{
public:
    void sub_001FBAE0(const Class_00242EB0& place, int a2, float scale, int a4, int a5, int a6);
};

namespace Script {

void __cdecl ExplosionTemplate_StartScaledExplosionAt(Class_001FBAE0* object, int argc, const char** argv)
{
    Class_001FD3B0_Place* found = sub_0002B770(argv[2], 0);
    if (found) {
        float scale = (float)sub_00099E50(argv[3]);
        object->sub_001FBAE0(found->m_Field34, 0, scale, found->m_Field10, 0, 0);
    }
}

}
