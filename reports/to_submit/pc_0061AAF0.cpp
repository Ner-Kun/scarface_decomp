// verify: python portal/verify.py reports/to_submit/pc_0061AAF0.cpp --va 0x0061AAF0 --bin pc --match 'sub_0061AAF0' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x0061AAF0
// unit: same source as xb 0x001FFA00 (sub_001FFA00): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_0061AAF0 (0x001FFA00, 86 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
{
    virtual void vfunc_00();
    virtual void vfunc_01();
    virtual void vfunc_02();
    virtual void vfunc_03();
    virtual void vfunc_04(int);
    virtual void vfunc_05(int);
    void sub_004453D0(int, int, int);
    void sub_0060D7D0(int);
};

extern "C" char DAT_0073BB04[];
extern "C" char DAT_0073BB10[];
extern "C" char DAT_0073BB24[];

class Class_0061AAF0
{
public:
    void sub_0061AAF0(int a1);
    char m_pad00[0xD4];
    int m_FieldD4; // +0xD4
};

void Class_0061AAF0::sub_0061AAF0(int a1)
{
    *(unsigned char*)(a1 + 298) |= 16;
    ((Object*)a1)->sub_0060D7D0((int)this);
    ((Object*)a1)->sub_004453D0((int)DAT_0073BB04, 0, (int)DAT_0073BB10);
    ((Object*)a1)->sub_004453D0((int)DAT_0073BB24, 0, m_FieldD4);
    ((Object*)a1)->vfunc_04(0);
    ((Object*)a1)->vfunc_05(0);
}
