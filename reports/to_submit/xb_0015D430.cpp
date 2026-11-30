// verify: python portal/verify.py reports/to_submit/xb_0015D430.cpp --va 0x0015D430 --bin xb --match 'NISCamera_SetCollision'
// bin: xb
// va: 0x0015D430
// what: Script command NISCamera_SetCollision: turns its third text argument into true or false and hands it to 0x15A660 of the object.
// unit: twin of 0x001BE450 (same code shape; examiner WO15 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false

class Class_0015A660
{
public:
    void sub_0015A660(bool value);
};

namespace Script {

void __cdecl NISCamera_SetCollision(Class_0015A660* object, int argc, const char** argv)
{
    bool value = sub_00099BC0(argv[2]);
    object->sub_0015A660(value);
}

}
