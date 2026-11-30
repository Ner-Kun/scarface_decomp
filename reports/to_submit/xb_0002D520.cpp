// verify: python portal/verify.py reports/to_submit/xb_0002D520.cpp --va 0x0002D520 --bin xb --match 'GameSet_Remove'
// bin: xb
// va: 0x0002D520
// what: Script command GameSet_Remove: finds a member by number (0x29990) or by name (0x29910); hands it to slot 30 and returns true, else false.
// unit: script command (examiner WO19 list K)
// tool: Claude Fable 5.2 (from the bytes)

extern "C" int __cdecl sub_002FC43E(const char* text);   // atoi
class Class_0002D520_Member
{
public:
    char m_pad00[0x10];
    int m_Field10;   // +0x10
};
class Class_0002D520
{
public:
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17();
    virtual void vfunc_18();
    virtual void vfunc_19();
    virtual void vfunc_20();
    virtual void vfunc_21();
    virtual void vfunc_22();
    virtual void vfunc_23();
    virtual void vfunc_24();
    virtual void vfunc_25();
    virtual void vfunc_26();
    virtual void vfunc_27();
    virtual void vfunc_28();
    virtual void vfunc_29();
    virtual void vfunc_30(Class_0002D520_Member* member);
    Class_0002D520_Member* sub_00029990(int id);
    Class_0002D520_Member* sub_00029910(const char* name);
};

namespace Script {

bool __cdecl GameSet_Remove(Class_0002D520* object, int argc, const char** argv)
{
    Class_0002D520_Member* member = object->sub_00029990(sub_002FC43E(argv[1]));
    if (!member) {
        member = object->sub_00029910(argv[2]);
    }
    if (member) {
        object->vfunc_30(member);
        return true;
    }
    return false;
}

}
