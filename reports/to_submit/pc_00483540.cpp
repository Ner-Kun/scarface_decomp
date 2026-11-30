// verify: python portal/verify.py reports/to_submit/pc_00483540.cpp --va 0x00483540 --bin pc --match 'sub_00483540'
// bin: pc
// va: 0x00483540
// unit: byte twin of xb 0x000C5890 (sub_000C5890): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00483540 (0x000C5890, 33 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual void vfunc_05(int);
};

class Class_00483540
{
public:
    void sub_00483540();
    char m_pad00[0x8];
    int m_Field08; // +0x08
    char m_pad0C[0x4];
    int m_Field10; // +0x10
};

void Class_00483540::sub_00483540()
{
    int t1;

    t1 = m_Field08;
    m_Field10 = 0;
    *(unsigned char*)(t1 + 108) &= 254;
    *(int*)(m_Field08 + 96) = 0;
    ((Object*)*(int*)m_Field08)->vfunc_05(m_Field08 + 12);
}
