// verify: python portal/verify.py reports/to_submit/pc_00447470.cpp --va 0x00447470 --bin pc --match 'ScriptObject_ExportAttribute'
// bin: pc
// va: 0x00447470
// what: Script command ScriptObject_ExportAttribute: calls 0x2B570 with argument 1, argument 2 if not empty (else 0) and 3 as true / false (else true).
// how: twin
// unit: same source as xb 0x0002DD60 (xb_0002DD60): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Fable 5.2 (from the bytes) (the xb match), carried over by port_twins.py

extern "C" bool __cdecl sub_004C05C0(const char* text);   // text to true / false
class Class_00444340
{
public:
    void sub_00444340(const char* name, const char* text, bool flag);
};

namespace Script {

void __cdecl ScriptObject_ExportAttribute(Class_00444340* object, int argc, const char** argv)
{
    const char* text = 0;
    bool flag = true;
    if (argc >= 4 && *argv[3]) {
        text = argv[3];
    }
    if (argc >= 5) {
        flag = sub_004C05C0(argv[4]);
    }
    object->sub_00444340(argv[2], text, flag);
}

}
