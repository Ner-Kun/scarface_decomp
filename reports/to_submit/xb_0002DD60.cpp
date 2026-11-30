// verify: python portal/verify.py reports/to_submit/xb_0002DD60.cpp --va 0x0002DD60 --bin xb --match 'ScriptObject_ExportAttribute'
// bin: xb
// va: 0x0002DD60
// what: Script command ScriptObject_ExportAttribute: calls 0x2B570 with argument 1, argument 2 if not empty (else 0) and 3 as true / false (else true).
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
class Class_0002B570
{
public:
    void sub_0002B570(const char* name, const char* text, bool flag);
};

namespace Script {

void __cdecl ScriptObject_ExportAttribute(Class_0002B570* object, int argc, const char** argv)
{
    const char* text = 0;
    bool flag = true;
    if (argc >= 4 && *argv[3]) {
        text = argv[3];
    }
    if (argc >= 5) {
        flag = sub_00099BC0(argv[4]);
    }
    object->sub_0002B570(argv[2], text, flag);
}

}
