// verify: python portal/verify.py reports/to_submit/pc_005DFA70.cpp --va 0x005DFA70 --bin pc --match sub_005DFA70
// bin: pc
// va: 0x005DFA70
// what: Script command: turns argument 2 into a number and calls the method at 0x005DF560 on its object with it.
// unit: not known; script command wrapper, same text under both PC rows
// tool: claude-fable-5-2

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);

class Class_005DFA70
{
public:
    void sub_005DF560(int value);
};

void __cdecl sub_005DFA70(Class_005DFA70* object, int argc, const char** argv)
{
    object->sub_005DF560(atoi(argv[2]));
}
