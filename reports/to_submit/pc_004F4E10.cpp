// verify: python portal/verify.py reports/to_submit/pc_004F4E10.cpp --va 0x004F4E10 --bin pc --match 'CVM_SetAmbientSpawnObjectsEnabled'
// bin: pc
// va: 0x004F4E10
// what: Script command CVM_SetAmbientSpawnObjectsEnabled: turns its text argument into true or false and hands 4 and that to 0x225A40 of the object at 0x491EF8.
// how: twin
// unit: same source as xb 0x00230860 (xb_00230860): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false

class Class_004EA420
{
public:
    void sub_004EA420(int a1, bool value);
};

extern "C" Class_004EA420* DAT_00822AF8;

namespace Script {

void __cdecl CVM_SetAmbientSpawnObjectsEnabled(int a1, int argc, const char** argv)
{
    Class_004EA420* object = DAT_00822AF8;
    object->sub_004EA420(4, sub_004C05C0(argv[1]));
}

}
