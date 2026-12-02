// verify: python portal/verify.py reports/to_submit/pc_005C0980.cpp --va 0x005C0980 --bin pc --match sub_005C0980
// bin: pc
// va: 0x005C0980
// what: Script command: turns argument 2 into a number and calls the method at 0x005B9540 on its object with it.
// unit: not known; script command wrapper, same text under both PC rows
// tool: claude-fable-5-2

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);

class Class_005C0980
{
public:
    void sub_005B9540(int value);
};

void __cdecl sub_005C0980(Class_005C0980* object, int argc, const char** argv)
{
    object->sub_005B9540(atoi(argv[2]));
}
