// verify: python portal/verify.py reports/to_submit/pc_00458620.cpp --va 0x00458620 --bin pc --match 'sub_00458620' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x00458620
// unit: same source as xb 0x0003E930 (sub_0003E930): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: Claude Opus 5.5 (the xb match), carried over by port_twins.py

// sub_00458620 (0x0003E930, 29 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual int vfunc_03();
};

extern "C" void __stdcall sub_00458390(int);

class Class_00458620
{
public:
    void sub_00458620(int a1, int a2);
    char m_pad00[0xC];
    bool m_Field0C; // +0x0C
};

void Class_00458620::sub_00458620(int a1, int a2)
{
    int r_eax;

    r_eax = m_Field0C;
    if ((unsigned char)r_eax) {
        r_eax = a2;
        sub_00458390(a2);
        r_eax = ((Object*)a1)->vfunc_03();
    }
    return;
}
