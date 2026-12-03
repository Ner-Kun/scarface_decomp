// verify: python portal/verify.py reports/to_submit/pc_00446650.cpp --va 0x00446650 --bin pc --match 'GameSet_Find'
// bin: pc
// va: 0x00446650
// what: Script command GameSet_Find: finds a member by argument 1 as a number (0x29990) or by name (0x29910) and returns its +0x10, or 0.
// unit: same class as its Xbox twin xb 0x0002D5C0; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);   // atoi
class Class_0002D5C0_Member
{
public:
    char m_pad00[0x10];
    int m_Field10;   // +0x10
};
class Class_00446650
{
public:
    virtual void vfunc_00();
    Class_0002D5C0_Member* sub_00442580(int id);
    Class_0002D5C0_Member* sub_00442500(const char* name);
};

namespace Script {

int __cdecl GameSet_Find(Class_00446650* object, int argc, const char** argv)
{
    int result = 0;
    Class_0002D5C0_Member* member = object->sub_00442580(atoi(argv[2]));
    if (!member) {
        member = object->sub_00442500(argv[2]);
    }
    if (member) {
        result = member->m_Field10;
    }
    return result;
}

}
