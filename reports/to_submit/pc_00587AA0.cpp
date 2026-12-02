// verify: python portal/verify.py reports/to_submit/pc_00587AA0.cpp --va 0x00587AA0 --bin pc --match sub_00587AA0
// bin: pc
// va: 0x00587AA0
// what: Script command: turns argument 2 into a number and calls the method at 0x00573480 on its object with it.
// unit: not known; script command wrapper, same text under both PC rows
// tool: claude-fable-5-2

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);

class Class_00587AA0
{
public:
    void sub_00573480(int value);
};

void __cdecl sub_00587AA0(Class_00587AA0* object, int argc, const char** argv)
{
    object->sub_00573480(atoi(argv[2]));
}
