// verify: python portal/verify.py reports/to_submit/xb_001FD350.cpp --va 0x001FD350 --bin xb --match 'ExplosionTemplate_StartScaledExplosion'
// bin: xb
// va: 0x001FD350
// what: Script command ExplosionTemplate_StartScaledExplosion: builds a matrix at argument 1 as a vector; calls 0x1FBAE0 with argument 2 as the scale.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

// Three floats. The copy constructor is declared, so a returned value is built in place.
struct Vector
{
    Vector(const Vector& other);
    float x, y, z;
};
extern "C" Vector __cdecl sub_0009A6D0(const char* text);   // text to vector
extern "C" double __cdecl sub_00099E50(const char* text);   // text to number
// Sixteen floats, set up by 0x242EB0 and given a position by 0x243170.
struct Class_00242EB0
{
    void sub_00242EB0();
    void sub_00243170(const Vector& position);
    float m_Field00[16];
};
class Class_001FBAE0
{
public:
    void sub_001FBAE0(const Class_00242EB0& place, int a2, float scale, int a4, int a5, int a6);
};

namespace Script {

void __cdecl ExplosionTemplate_StartScaledExplosion(Class_001FBAE0* object, int argc, const char** argv)
{
    Vector position = sub_0009A6D0(argv[2]);
    Class_00242EB0 place;
    place.sub_00242EB0();
    place.sub_00243170(position);
    float scale = (float)sub_00099E50(argv[3]);
    object->sub_001FBAE0(place, 0, scale, 0, 0, 0);
}

}
