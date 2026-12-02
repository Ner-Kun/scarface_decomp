// verify: python portal/verify.py reports/to_submit/pc_005F0540.cpp --va 0x005F0540 --bin pc --match sub_005F0540
// bin: pc
// va: 0x005F0540
// what: Script command: turns argument 2 into a number and calls the method at 0x005F1A80 on its object with it.
// unit: not known; script command wrapper, same text under both PC rows
// tool: claude-fable-5-2

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);

class Class_005F0540
{
public:
    void sub_005F1A80(int value);
};

void __cdecl sub_005F0540(Class_005F0540* object, int argc, const char** argv)
{
    object->sub_005F1A80(atoi(argv[2]));
}
