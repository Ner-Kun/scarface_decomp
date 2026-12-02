// verify: python portal/verify.py reports/to_submit/pc_005BF9F0.cpp --va 0x005BF9F0 --bin pc --match sub_005BF9F0
// bin: pc
// va: 0x005BF9F0
// what: Script command: turns argument 2 into a number and calls the method at 0x005A1700 on its object with it.
// unit: not known; script command wrapper, same text under both PC rows
// tool: claude-fable-5-2

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);

class Class_005BF9F0
{
public:
    void sub_005A1700(int value);
};

void __cdecl sub_005BF9F0(Class_005BF9F0* object, int argc, const char** argv)
{
    object->sub_005A1700(atoi(argv[2]));
}
