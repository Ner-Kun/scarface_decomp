// verify: python portal/verify.py reports/to_submit/pc_004465B0.cpp --va 0x004465B0 --bin pc --match 'GameSet_Remove'
// bin: pc
// va: 0x004465B0
// what: Script command GameSet_Remove: finds a member by number (0x29990) or by name (0x29910); hands it to slot 30 and returns true, else false.
// unit: same class as its Xbox twin xb 0x0002D520; the same text under both PC rows
// how: the verified source of its Xbox twin with the addresses renamed to the PC ones; the C runtime calls go through the PC import table (__declspec(dllimport))
// tool: claude-opus-5-5

extern "C" __declspec(dllimport) int __cdecl atoi(const char* text);   // atoi
class Class_0002D520_Member
{
public:
    char m_pad00[0x10];
    int m_Field10;   // +0x10
};
class Class_004465B0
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
    Class_0002D520_Member* sub_00442580(int id);
    Class_0002D520_Member* sub_00442500(const char* name);
};

namespace Script {

bool __cdecl GameSet_Remove(Class_004465B0* object, int argc, const char** argv)
{
    Class_0002D520_Member* member = object->sub_00442580(atoi(argv[1]));
    if (!member) {
        member = object->sub_00442500(argv[2]);
    }
    if (member) {
        object->vfunc_30(member);
        return true;
    }
    return false;
}

}
