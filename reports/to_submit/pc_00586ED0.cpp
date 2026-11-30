// verify: python portal/verify.py reports/to_submit/pc_00586ED0.cpp --va 0x00586ED0 --bin pc --match 'DanceState_EnterDanceVolume'
// bin: pc
// va: 0x00586ED0
// what: Script command DanceState_EnterDanceVolume: turns its third text argument into true or false and hands it to 0x15FB10 of the object.
// how: twin
// unit: same source as xb 0x00177DE0 (xb_00177DE0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false

class Class_0056DEA0
{
public:
    void sub_0056DEA0(bool value);
};

namespace Script {

void __cdecl DanceState_EnterDanceVolume(Class_0056DEA0* object, int argc, const char** argv)
{
    bool value = sub_004C05C0(argv[2]);
    object->sub_0056DEA0(value);
}

}
