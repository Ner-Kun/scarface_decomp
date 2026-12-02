// verify: python portal/verify.py reports/to_submit/pc_005BF5B0.cpp --va 0x005BF5B0 --bin pc --match sub_005BF5B0
// bin: pc
// va: 0x005BF5B0
// what: Script command: turns argument 2 into a number and calls the method at 0x0059E230 on its object with it.
// unit: not known; script command wrapper, same text under both PC rows
// tool: claude-fable-5-2

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);

class Class_005BF5B0
{
public:
    void sub_0059E230(int value);
};

void __cdecl sub_005BF5B0(Class_005BF5B0* object, int argc, const char** argv)
{
    object->sub_0059E230(atoi(argv[2]));
}
