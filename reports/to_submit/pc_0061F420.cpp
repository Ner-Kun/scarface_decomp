// verify: python portal/verify.py reports/to_submit/pc_0061F420.cpp --va 0x0061F420 --bin pc --match 'BoatPhysicsTemplate_DoBuoyancyVibration'
// bin: pc
// va: 0x0061F420
// what: Script command BoatPhysicsTemplate_DoBuoyancyVibration: with an object, hands argument 1 as a float to 0xA76D0 of +0x20 of the object behind its handle +0x46C.
// how: twin
// unit: same source as xb 0x00203C90 (xb_00203C90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" double __cdecl sub_004C0880(const char* text);   // text to number
class Class_004CD250
{
public:
    void sub_004CD250(float value);
    int m_Field00;
};
struct Class_00203C90_Target
{
    char m_pad00[0x20];
    Class_004CD250 m_Field20;   // +0x20
};

extern "C" Class_00203C90_Target* __cdecl sub_00443A00(int handle);   // the object a handle stands for

struct Class_0061F420
{
    char m_pad00[0x46C];
    int m_Field46C;   // +0x46C
};

namespace Script {

void __cdecl BoatPhysicsTemplate_DoBuoyancyVibration(Class_0061F420* object, int argc, const char** argv)
{
    if (object) {
        float value = (float)sub_004C0880(argv[2]);
        Class_00203C90_Target* target = sub_00443A00(object->m_Field46C);
        if (target) {
            target->m_Field20.sub_004CD250(value);
        }
    }
}

}
