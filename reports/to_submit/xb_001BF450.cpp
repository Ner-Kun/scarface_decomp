// verify: python portal/verify.py reports/to_submit/xb_001BF450.cpp --va 0x001BF450 --bin xb --match 'ContextualActionDialog_InputReleased'
// bin: xb
// va: 0x001BF450
// what: Script command ContextualActionDialog_InputReleased: with the dialog (0x48CF48) set, calls its 0x1AC940 with argument 1 as a number and 0.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
class Class_001AC940
{
public:
    void sub_001AC940(int input, int pressed);
};
extern "C" Class_001AC940* DAT_0048CF48;

namespace Script {

void __cdecl ContextualActionDialog_InputReleased(void* object, int argc, const char** argv)
{
    Class_001AC940* dialog = DAT_0048CF48;
    if (dialog) {
        dialog->sub_001AC940(sub_002FC43E(argv[1]), 0);
    }
}

}
