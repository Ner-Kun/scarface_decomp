// verify: python portal/verify.py reports/to_submit/xb_00230830.cpp --va 0x00230830 --bin xb --match 'CVM_SetWaitingForLoad'
// bin: xb
// va: 0x00230830
// what: Script command CVM_SetWaitingForLoad: turns its text argument into true or false and hands it to 0x1E82F0 of the object at the global 0x48F740.
// unit: twin of 0x0011CED0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false

class Class_001E82F0
{
public:
    void sub_001E82F0(bool value);
};

extern "C" Class_001E82F0* DAT_0048F740;

namespace Script {

void __cdecl CVM_SetWaitingForLoad(int a1, int argc, const char** argv)
{
    Class_001E82F0* object = DAT_0048F740;
    object->sub_001E82F0(sub_00099BC0(argv[1]));
}

}
