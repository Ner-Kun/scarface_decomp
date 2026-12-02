// verify: python portal/verify.py reports/to_submit/pc_006087E0.cpp --va 0x006087E0 --bin pc --match sub_006087E0
// bin: pc
// va: 0x006087E0
// what: Script command: turns argument 2 into a number and calls the method at 0x0060A740 on its object with it.
// unit: not known; script command wrapper, same text under both PC rows
// tool: claude-fable-5-2

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);

class Class_006087E0
{
public:
    void sub_0060A740(int value);
};

void __cdecl sub_006087E0(Class_006087E0* object, int argc, const char** argv)
{
    object->sub_0060A740(atoi(argv[2]));
}
