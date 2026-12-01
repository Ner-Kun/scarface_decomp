// verify: python portal/verify.py reports/to_submit/pc_005A9650.cpp --va 0x005A9650 --bin pc --match 'sub_005A9650' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x005A9650
// unit: same source as xb 0x001A6290 (sub_001A6290): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_005A9650 (0x001A6290, 46 bytes)
// Starter code written from the disassembly. Names and types are guesses; rename and
// retype them as you work it out. Calls and globals already use their real addresses.

struct Object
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
    virtual void vfunc_09();
    virtual void vfunc_10();
    virtual void vfunc_11();
    virtual void vfunc_12();
    virtual void vfunc_13();
    virtual void vfunc_14();
    virtual void vfunc_15();
    virtual void vfunc_16();
    virtual void vfunc_17(int);
};

extern "C" char DAT_0074F004[];
extern "C" int __cdecl sub_00438F20(int);

class Class_005A9650
{
public:
    void sub_005A9650(int a1);
    char m_pad00[0x9C];
    int m_Field9C; // +0x9C
    char m_padA0[0xC2];
    bool m_Field162; // +0x162
};

void Class_005A9650::sub_005A9650(int a1)
{
    int t2;

    if (m_Field9C == 1) {
        if (!m_Field162) goto L_2B;
        t2 = sub_00438F20((int)DAT_0074F004);
        if (!t2) goto L_2B;
        ((Object*)t2)->vfunc_17(a1);
        return;
    }
L_2B:
    ;
}
