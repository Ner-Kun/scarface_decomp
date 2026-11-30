// verify: python portal/verify.py reports/to_submit/xb_0002D5C0.cpp --va 0x0002D5C0 --bin xb --match 'GameSet_Find'
// bin: xb
// va: 0x0002D5C0
// what: Script command GameSet_Find: finds a member by argument 1 as a number (0x29990) or by name (0x29910) and returns its +0x10, or 0.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
class Class_0002D5C0_Member
{
public:
    char m_pad00[0x10];
    int m_Field10;   // +0x10
};
class Class_0002D5C0
{
public:
    virtual void vfunc_00();
    Class_0002D5C0_Member* sub_00029990(int id);
    Class_0002D5C0_Member* sub_00029910(const char* name);
};

namespace Script {

int __cdecl GameSet_Find(Class_0002D5C0* object, int argc, const char** argv)
{
    int result = 0;
    Class_0002D5C0_Member* member = object->sub_00029990(sub_002FC43E(argv[2]));
    if (!member) {
        member = object->sub_00029910(argv[2]);
    }
    if (member) {
        result = member->m_Field10;
    }
    return result;
}

}
