// verify: python portal/verify.py reports/to_submit/xb_001FD300.cpp --va 0x001FD300 --bin xb --match 'ExplosionTemplate_StartExplosion'
// bin: xb
// va: 0x001FD300
// what: Script command ExplosionTemplate_StartExplosion: builds a matrix at argument 1 as a vector (0x242EB0, 0x243170); calls 0x1FBAE0 with scale 1.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

// Three floats. The copy constructor is declared, so a returned value is built in place.
struct Vector
{
    Vector(const Vector& other);
    float x, y, z;
};
extern "C" Vector __cdecl sub_0009A6D0(const char* text);   // text to vector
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

void __cdecl ExplosionTemplate_StartExplosion(Class_001FBAE0* object, int argc, const char** argv)
{
    Vector position = sub_0009A6D0(argv[2]);
    Class_00242EB0 place;
    place.sub_00242EB0();
    place.sub_00243170(position);
    object->sub_001FBAE0(place, 0, 1.0f, 0, 0, 0);
}

}
