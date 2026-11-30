// verify: python portal/verify.py reports/to_submit/xb_001C32B0.cpp --va 0x001C32B0 --bin xb --match 'SystemDialogBox_CloseSystemDialog'
// bin: xb
// va: 0x001C32B0
// what: Script command SystemDialogBox_CloseSystemDialog: calls 0x1C3F30 of the object with argument 1 as true / false (true when left out).
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" bool __cdecl sub_00099BC0(const char* text);   // text to true / false
class Class_001C3F30
{
public:
    void sub_001C3F30(bool value);
};

namespace Script {

void __cdecl SystemDialogBox_CloseSystemDialog(Class_001C3F30* object, int argc, const char** argv)
{
    bool value = true;
    if (argc >= 3) {
        value = sub_00099BC0(argv[2]);
    }
    object->sub_001C3F30(value);
}

}
