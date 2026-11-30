// verify: python portal/verify.py reports/to_submit/pc_005E63F0.cpp --va 0x005E63F0 --bin pc --match 'PauseMenuPageOptions_SetProgressiveRequest'
// bin: pc
// va: 0x005E63F0
// what: Script command PauseMenuPageOptions_SetProgressiveRequest: turns its third text argument into true or false and hands it to 0x1CC390 of the object.
// how: twin
// unit: same source as xb 0x001CE0C0 (xb_001CE0C0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false

class Class_005E4310
{
public:
    void sub_005E4310(bool value);
};

namespace Script {

void __cdecl PauseMenuPageOptions_SetProgressiveRequest(Class_005E4310* object, int argc, const char** argv)
{
    bool value = sub_004C05C0(argv[2]);
    object->sub_005E4310(value);
}

}
