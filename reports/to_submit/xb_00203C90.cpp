// verify: python portal/verify.py reports/to_submit/xb_00203C90.cpp --va 0x00203C90 --bin xb --match 'BoatPhysicsTemplate_DoBuoyancyVibration'
// bin: xb
// va: 0x00203C90
// what: Script command BoatPhysicsTemplate_DoBuoyancyVibration: with an object, hands argument 1 as a float to 0xA76D0 of +0x20 of the object behind its handle +0x46C.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" double __cdecl sub_00099E50(const char* text);   // text to number
class Class_000A76D0
{
public:
    void sub_000A76D0(float value);
    int m_Field00;
};
struct Class_00203C90_Target
{
    char m_pad00[0x20];
    Class_000A76D0 m_Field20;   // +0x20
};

extern "C" Class_00203C90_Target* __cdecl sub_0002AC90(int handle);   // the object a handle stands for

struct Class_00203C90
{
    char m_pad00[0x46C];
    int m_Field46C;   // +0x46C
};

namespace Script {

void __cdecl BoatPhysicsTemplate_DoBuoyancyVibration(Class_00203C90* object, int argc, const char** argv)
{
    if (object) {
        float value = (float)sub_00099E50(argv[2]);
        Class_00203C90_Target* target = sub_0002AC90(object->m_Field46C);
        if (target) {
            target->m_Field20.sub_000A76D0(value);
        }
    }
}

}
