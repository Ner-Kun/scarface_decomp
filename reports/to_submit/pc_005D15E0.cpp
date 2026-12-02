// verify: python portal/verify.py reports/to_submit/pc_005D15E0.cpp --va 0x005D15E0 --bin pc --match sub_005D15E0
// bin: pc
// va: 0x005D15E0
// what: Script command: turns argument 2 into a number and calls the method at 0x005B6360 on its object with it.
// unit: not known; script command wrapper, same text under both PC rows
// tool: claude-fable-5-2

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);

class Class_005D15E0
{
public:
    void sub_005B6360(int value);
};

void __cdecl sub_005D15E0(Class_005D15E0* object, int argc, const char** argv)
{
    object->sub_005B6360(atoi(argv[2]));
}
