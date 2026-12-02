// verify: python portal/verify.py reports/to_submit/pc_0058A480.cpp --va 0x0058A480 --bin pc --match sub_0058A480
// bin: pc
// va: 0x0058A480
// what: Script command: turns argument 2 into a number and calls the method at 0x005801D0 on its object with it.
// unit: not known; script command wrapper, same text under both PC rows
// tool: claude-fable-5-2

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);

class Class_0058A480
{
public:
    void sub_005801D0(int value);
};

void __cdecl sub_0058A480(Class_0058A480* object, int argc, const char** argv)
{
    object->sub_005801D0(atoi(argv[2]));
}
