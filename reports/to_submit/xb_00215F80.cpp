// verify: python portal/verify.py reports/to_submit/xb_00215F80.cpp --va 0x00215F80 --bin xb --match 'VehicleObject_SetNPCsCanSteal'
// bin: xb
// va: 0x00215F80
// what: Script command VehicleObject_SetNPCsCanSteal: turns its third text argument into true or false and hands it to 0x2176F0 of the object.
// unit: twin of 0x001BE450 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false

class Class_002176F0
{
public:
    void sub_002176F0(bool value);
};

namespace Script {

void __cdecl VehicleObject_SetNPCsCanSteal(Class_002176F0* object, int argc, const char** argv)
{
    bool value = sub_00099BC0(argv[2]);
    object->sub_002176F0(value);
}

}
