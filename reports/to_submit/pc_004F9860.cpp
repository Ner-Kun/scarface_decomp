// verify: python portal/verify.py reports/to_submit/pc_004F9860.cpp --va 0x004F9860 --bin pc --match 'sub_004F9860'
// bin: pc
// va: 0x004F9860
// unit: byte twin of xb 0x000F0B80 (sub_000F0B80): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004F9860 (0x000F0B80, 89 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Field14
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
};

struct Field18
{
    bool sub_00401220();
    void sub_00401460(int, int);
};

struct Object
{
    virtual bool vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02(int);
};

class Class_004F9860
{
public:
    void sub_004F9860(int a1);
    void sub_004F9750();
    char m_pad00[0x14];
    Field14* m_Field14; // +0x14
    Field18 m_Field18; // +0x18
};

void Class_004F9860::sub_004F9860(int a1)
{
    Field14* t1;
    Field14* t8;

    t1 = m_Field14;
    if (m_Field14) {
        if (((Object*)(int)t1)->vfunc_00()) goto L_22;
        m_Field14->vfunc_03();
        m_Field14 = 0;
    }
L_22:
    if (m_Field18.sub_00401220()) {
        sub_004F9750();
        m_Field18.sub_00401460(500, 1000);
    }
    t8 = m_Field14;
    if (m_Field14) {
        ((Object*)(int)t8)->vfunc_02(a1);
        return;
    }
}
