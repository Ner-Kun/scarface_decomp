// verify: python portal/verify.py reports/to_submit/xb_0015D220.cpp --va 0x0015D220 --bin xb --match 'NISCamera_AttachCameraToObject'
// bin: xb
// va: 0x0015D220
// what: Script command NISCamera_AttachCameraToObject: hands arguments 1, 2 as numbers, 3 as a vector, 4 as a number and 5 as true / false to 0x15AD90 of the object.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
// Three floats. The copy constructor is declared, so a returned value is built in place.
struct Vector
{
    Vector(const Vector& other);
    float x, y, z;
};
extern "C" Vector __cdecl sub_0009A6D0(const char* text);   // text to vector
class Class_0015AD90
{
public:
    void sub_0015AD90(int a1, int a2, const Vector& offset, int a4, bool flag);
};

namespace Script {

void __cdecl NISCamera_AttachCameraToObject(Class_0015AD90* object, int argc, const char** argv)
{
    int a1 = sub_002FC43E(argv[2]);
    int a2 = sub_002FC43E(argv[3]);
    Vector offset = sub_0009A6D0(argv[4]);
    int a4 = sub_002FC43E(argv[5]);
    bool flag = sub_00099BC0(argv[6]);
    object->sub_0015AD90(a1, a2, offset, a4, flag);
}

}
