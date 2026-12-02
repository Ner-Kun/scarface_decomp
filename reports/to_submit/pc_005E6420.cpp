// verify: python portal/verify.py reports/to_submit/pc_005E6420.cpp --va 0x005E6420 --bin pc --match sub_005E6420
// bin: pc
// va: 0x005E6420
// what: Script command: turns argument 2 into a number and calls the method at 0x005E2690 on its object with it.
// unit: not known; script command wrapper, same text under both PC rows
// tool: claude-fable-5-2

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);

class Class_005E6420
{
public:
    void sub_005E2690(int value);
};

void __cdecl sub_005E6420(Class_005E6420* object, int argc, const char** argv)
{
    object->sub_005E2690(atoi(argv[2]));
}
