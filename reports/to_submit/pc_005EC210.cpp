// verify: python portal/verify.py reports/to_submit/pc_005EC210.cpp --va 0x005EC210 --bin pc --match 'TODObject_EnableTODUpdate'
// bin: pc
// va: 0x005EC210
// what: Script command TODObject_EnableTODUpdate: when given an object, turns its third text argument into true or false and hands it to 0x1D38C0.
// how: twin
// unit: same source as xb 0x001D33E0 (xb_001D33E0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false

class Class_005EC890
{
public:
    void sub_005EC890(bool value);
};

namespace Script {

void __cdecl TODObject_EnableTODUpdate(Class_005EC890* object, int argc, const char** argv)
{
    if (object) {
        object->sub_005EC890(sub_004C05C0(argv[2]));
    }
}

}
