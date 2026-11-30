// verify: python portal/verify.py reports/to_submit/pc_0056B630.cpp --va 0x0056B630 --bin pc --match 'NISCamera_SetCollision'
// bin: pc
// va: 0x0056B630
// what: Script command NISCamera_SetCollision: turns its third text argument into true or false and hands it to 0x15A660 of the object.
// how: twin
// unit: same source as xb 0x0015D430 (xb_0015D430): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false

class Class_00568A40
{
public:
    void sub_00568A40(bool value);
};

namespace Script {

void __cdecl NISCamera_SetCollision(Class_00568A40* object, int argc, const char** argv)
{
    bool value = sub_004C05C0(argv[2]);
    object->sub_00568A40(value);
}

}
