// verify: python portal/verify.py reports/to_submit/pc_00617DE0.cpp --va 0x00617DE0 --bin pc --match 'ExplosionTemplate_StartScaledExplosion'
// bin: pc
// va: 0x00617DE0
// what: Script command ExplosionTemplate_StartScaledExplosion: builds a matrix at argument 1 as a vector; calls 0x1FBAE0 with argument 2 as the scale.
// how: twin
// unit: same source as xb 0x001FD350 (xb_001FD350): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

// Three floats. The copy constructor is declared, so a returned value is built in place.
struct Vector
{
    Vector(const Vector& other);
    float x, y, z;
};
extern "C" Vector __cdecl sub_004C11A0(const char* text);   // text to vector
extern "C" double __cdecl sub_004C0880(const char* text);   // text to number
// Sixteen floats, set up by 0x242EB0 and given a position by 0x243170.
struct Class_006608C0
{
    void sub_006608C0();
    void sub_00660C90(const Vector& position);
    float m_Field00[16];
};
class Class_00616100
{
public:
    void sub_00616100(const Class_006608C0& place, int a2, float scale, int a4, int a5, int a6);
};

namespace Script {

void __cdecl ExplosionTemplate_StartScaledExplosion(Class_00616100* object, int argc, const char** argv)
{
    Vector position = sub_004C11A0(argv[2]);
    Class_006608C0 place;
    place.sub_006608C0();
    place.sub_00660C90(position);
    float scale = (float)sub_004C0880(argv[3]);
    object->sub_00616100(place, 0, scale, 0, 0, 0);
}

}
