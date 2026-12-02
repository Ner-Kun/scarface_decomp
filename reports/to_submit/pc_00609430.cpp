// verify: python portal/verify.py reports/to_submit/pc_00609430.cpp --va 0x00609430 --bin pc --match sub_00609430
// bin: pc
// va: 0x00609430
// what: Script command: turns argument 2 into a number and calls the method at 0x0060DF20 on its object with it.
// unit: not known; script command wrapper, same text under both PC rows
// tool: claude-fable-5-2

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);

class Class_00609430
{
public:
    void sub_0060DF20(int value);
};

void __cdecl sub_00609430(Class_00609430* object, int argc, const char** argv)
{
    object->sub_0060DF20(atoi(argv[2]));
}
