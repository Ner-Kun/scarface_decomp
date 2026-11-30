// verify: python portal/verify.py reports/to_submit/pc_0040E540.cpp --va 0x0040E540 --bin pc --match 'sub_0040E540'
// bin: pc
// va: 0x0040E540
// unit: byte twin of xb 0x000DC1F0 (sub_000DC1F0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0040E540 (0x000DC1F0, 79 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field08
{
    void sub_0066C180(int);
};

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05(int, int, int);
};

class Class_0040E540
{
public:
    void sub_0040E540(int a1);
    int m_Field00; // +0x00
    char m_pad04[0x4];
    Field08* m_Field08; // +0x08
    int m_Field0C; // +0x0C
    int m_Field10; // +0x10
};

void Class_0040E540::sub_0040E540(int a1)
{
    int t2, t5, t7;

    if (a1) {
        ((Object*)a1)->vfunc_00();
    }
    t2 = m_Field00;
    if (m_Field00) {
        ((Object*)t2)->vfunc_01();
    }
    m_Field00 = a1;
    m_Field08->sub_0066C180(a1);
    t5 = m_Field0C;
    if (m_Field0C) {
        ((Object*)t5)->vfunc_05(0, a1, 0);
    }
    t7 = m_Field10;
    if (m_Field10) {
        ((Object*)t7)->vfunc_05(0, a1, 0);
    }
}
