// verify: python portal/verify.py reports/to_submit/xb_00178BB0.cpp --va 0x00178BB0 --bin xb --match 'CharacterObject_RequestVocal'
// bin: xb
// va: 0x00178BB0
// what: Script command CharacterObject_RequestVocal: 0x1789A0 fills a request from the arguments; returns 0x163B00 of the object for it, then releases its two buffers.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

// A counted text buffer, released by 0x2CE560.
struct Class_002CE560
{
    void sub_002CE560();
    int m_Field00[4];
};

struct Class_001789A0
{
    Class_002CE560 m_Field00;   // +0x00
    Class_002CE560 m_Field10;   // +0x10
    int m_Field20[3];
};

struct Class_00163B00;
extern "C" void __cdecl sub_001789A0(Class_001789A0* request, Class_00163B00* object, int argc, const char** argv);

class Class_00163B00
{
public:
    bool sub_00163B00(Class_001789A0* request);
};

namespace Script {

bool __cdecl CharacterObject_RequestVocal(Class_00163B00* object, int argc, const char** argv)
{
    Class_001789A0 request;
    sub_001789A0(&request, object, argc, argv);
    bool result = object->sub_00163B00(&request);
    request.m_Field10.sub_002CE560();   // dtor-as-call: 0x002CE560
    request.m_Field00.sub_002CE560();   // dtor-as-call: 0x002CE560
    return result;
}

}
