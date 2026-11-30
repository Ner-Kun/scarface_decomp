// verify: python portal/verify.py reports/to_submit/pc_0040E420.cpp --va 0x0040E420 --bin pc --match 'sub_0040E420'
// bin: pc
// va: 0x0040E420
// unit: same source as xb 0x000DC0D0 (sub_000DC0D0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0040E420 (0x000DC0D0, 36 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field0C
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05();
    virtual void vfunc_06();
    virtual void vfunc_07();
    virtual void vfunc_08();
    virtual void vfunc_09(int, int);
};

class Class_0040E420
{
public:
    void sub_0040E420(int a1, int a2);
    char m_pad00[0xC];
    Field0C* m_Field0C; // +0x0C
};

void Class_0040E420::sub_0040E420(int a1, int a2)
{
    *(int*)a1 = 0;
    *(float*)a2 = 0.0f;
    m_Field0C->vfunc_09(a1, a2);
}
