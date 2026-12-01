// verify: python portal/verify.py reports/to_submit/pc_005D33E0.cpp --va 0x005D33E0 --bin pc --match 'InvSelectionHUD_IsToggleAllowed'
// bin: pc
// va: 0x005D33E0
// what: Script command InvSelectionHUD_IsToggleAllowed: turns its third text argument into true or false and hands it to 0x1A5220 of the object.
// how: twin
// unit: same source as xb 0x001BECD0 (xb_001BECD0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false

class Class_005D05D0
{
public:
    void sub_005D05D0(bool value);
};

namespace Script {

void __cdecl InvSelectionHUD_IsToggleAllowed(Class_005D05D0* object, int argc, const char** argv)
{
    bool value = sub_004C05C0(argv[2]);
    object->sub_005D05D0(value);
}

}
