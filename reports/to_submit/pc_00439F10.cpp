// verify: python portal/verify.py reports/to_submit/pc_00439F10.cpp --va 0x00439F10 --bin pc --match sub_00439F10
// bin: pc
// va: 0x00439F10
// what: Script command: turns argument 2 into a number and calls the method at 0x00438190 on its object with it.
// unit: not known; script command wrapper, same text under both PC rows
// tool: claude-fable-5-2

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);

class Class_00439F10
{
public:
    void sub_00438190(int value);
};

void __cdecl sub_00439F10(Class_00439F10* object, int argc, const char** argv)
{
    object->sub_00438190(atoi(argv[2]));
}
