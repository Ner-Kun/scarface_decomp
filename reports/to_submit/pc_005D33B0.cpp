// verify: python portal/verify.py reports/to_submit/pc_005D33B0.cpp --va 0x005D33B0 --bin pc --match 'InvSelectionHUD_StopInventorySelect'
// bin: pc
// va: 0x005D33B0
// what: Script command InvSelectionHUD_StopInventorySelect: calls 0x1A51E0 of the object with argument 1 as true / false (false when left out).
// how: twin
// unit: same source as xb 0x001BECA0 (xb_001BECA0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false
class Class_005D0590
{
public:
    void sub_005D0590(bool value);
};

namespace Script {

void __cdecl InvSelectionHUD_StopInventorySelect(Class_005D0590* object, int argc, const char** argv)
{
    bool value = false;
    if (argc == 3) {
        value = sub_004C05C0(argv[2]);
    }
    object->sub_005D0590(value);
}

}
