// verify: python portal/verify.py reports/to_submit/xb_0012E740.cpp --va 0x0012E740 --bin xb --match 'vfunc_08@Cmd_Flee@AICommands@'
// bin: xb
// va: 0x0012E740
// what: The flee command: gets an object from its second argument (0x1655C0) and calls 0xF2770 on it with 1 and 0.
// unit: twin of 0x001349E0 (same code shape; examiner WO13 list)
// tool: Claude Fable 5.2 (from the bytes, by its verified twin)

class Class_000F2770
{
public:
    void sub_000F2770(int a1, int a2);
};

class Class_001655C0
{
public:
    Class_000F2770* sub_001655C0();
};

namespace AICommands {

class Cmd_Flee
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
    virtual void vfunc_08(int a1, Class_001655C0* a2, int a3);
};

void Cmd_Flee::vfunc_08(int a1, Class_001655C0* a2, int a3)
{
    Class_000F2770* target = a2->sub_001655C0();
    target->sub_000F2770(1, 0);
}

}
