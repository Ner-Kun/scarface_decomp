// verify: python portal/verify.py reports/to_submit/pc_005D9920.cpp --va 0x005D9920 --bin pc --match 'SystemDialogBox_CloseSystemDialog'
// bin: pc
// va: 0x005D9920
// what: Script command SystemDialogBox_CloseSystemDialog: calls 0x1C3F30 of the object with argument 1 as true / false (true when left out).
// how: twin
// unit: same source as xb 0x001C32B0 (xb_001C32B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false
class Class_005DA7F0
{
public:
    void sub_005DA7F0(bool value);
};

namespace Script {

void __cdecl SystemDialogBox_CloseSystemDialog(Class_005DA7F0* object, int argc, const char** argv)
{
    bool value = true;
    if (argc >= 3) {
        value = sub_004C05C0(argv[2]);
    }
    object->sub_005DA7F0(value);
}

}
