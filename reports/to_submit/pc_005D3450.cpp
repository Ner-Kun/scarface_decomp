// verify: python portal/verify.py reports/to_submit/pc_005D3450.cpp --va 0x005D3450 --bin pc --match 'InvSelectionHUD_SetSelectionCallback'
// bin: pc
// va: 0x005D3450
// what: Script command InvSelectionHUD_SetSelectionCallback: hands argument 1 as a number and arguments 2 and 3 as text to 0x1A5340 of the object.
// unit: same class as its Xbox twin xb 0x001BED40; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);   // atoi
class Class_005D06F0
{
public:
    void sub_005D06F0(int a1, const char* a2, const char* a3);
};

namespace Script {

void __cdecl InvSelectionHUD_SetSelectionCallback(Class_005D06F0* object, int argc, const char** argv)
{
    int id = atoi(argv[2]);
    object->sub_005D06F0(id, argv[3], argv[4]);
}

}
