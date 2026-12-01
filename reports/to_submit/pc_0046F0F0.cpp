// verify: python portal/verify.py reports/to_submit/pc_0046F0F0.cpp --va 0x0046F0F0 --bin pc --match 'sub_0046F0F0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0046F0F0
// unit: same source as xb 0x000538B0 (sub_000538B0): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_0046F0F0 (0x000538B0, 22 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04();
    virtual int vfunc_05();
};

extern "C" int DAT_00811368;

class Class_0046F0F0
{
public:
    void sub_0046F0F0();
    char m_pad00[0x78];
    int m_Field78; // +0x78
};

void Class_0046F0F0::sub_0046F0F0()
{
    int r_eax;

    r_eax = m_Field78;
    if (*(int*)(r_eax + 12) > 0) {
        ((Object*)DAT_00811368)->vfunc_05();
    }
}
