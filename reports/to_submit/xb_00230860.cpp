// verify: python portal/verify.py reports/to_submit/xb_00230860.cpp --va 0x00230860 --bin xb --match 'CVM_SetAmbientSpawnObjectsEnabled'
// bin: xb
// va: 0x00230860
// what: Script command CVM_SetAmbientSpawnObjectsEnabled: turns its text argument into true or false and hands 4 and that to 0x225A40 of the object at 0x491EF8.
// unit: twin of 0x000CED30 (same code shape; examiner WO14 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false

class Class_00225A40
{
public:
    void sub_00225A40(int a1, bool value);
};

extern "C" Class_00225A40* DAT_00491EF8;

namespace Script {

void __cdecl CVM_SetAmbientSpawnObjectsEnabled(int a1, int argc, const char** argv)
{
    Class_00225A40* object = DAT_00491EF8;
    object->sub_00225A40(4, sub_00099BC0(argv[1]));
}

}
