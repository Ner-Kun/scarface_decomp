// verify: python portal/verify.py reports/to_submit/pc_004FE820.cpp --va 0x004FE820 --bin pc --match 'sub_004FE820' --flags '/O2 /Ot /Oy /G7 /Gd /GR /EHsc /Zp4'
// bin: pc
// va: 0x004FE820
// unit: same source as xb 0x000F5A90 (sub_000F5A90): its verified C++ with the addresses renamed (portal/scripts/port_twins.py)
// tool: the portal's starter code (no AI) (the xb match), carried over by port_twins.py

// sub_004FE820 (0x000F5A90, 100 bytes)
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
    virtual void vfunc_17();
    virtual bool vfunc_18();
    void sub_004C03E0(int);
};

extern "C" void __cdecl sub_00426060(int);
extern "C" void __cdecl sub_0043CE70(int);
extern "C" int __cdecl sub_00443A00(int);

class Class_004FE820
{
public:
    void sub_004FE820();
    char m_pad00[0x88];
    int m_Field88; // +0x88
    char m_pad8C[0x4];
    short m_Field90; // +0x90
};

void Class_004FE820::sub_004FE820()
{
    int r_ebx, r_edi, r_esi, t1, t3;

    r_edi = m_Field90;
    r_edi -= 1;
    if (r_edi < 0) goto L_62;
    r_ebx = (int)(&m_Field88);
L_13:
    r_esi = *(int*)(*(int*)r_ebx + (((short)((unsigned short)r_edi)) * 4));
    t1 = sub_00443A00(*(int*)r_esi);
    if (t1) {
        if (!((Object*)t1)->vfunc_18()) goto L_5D;
    }
    t3 = *(int*)(r_esi + 4);
    if (*(int*)(r_esi + 4) >= 0) {
        sub_00426060(t3);
        *(int*)(r_esi + 4) = -1;
    }
    ((Object*)r_ebx)->sub_004C03E0(r_esi);
    sub_0043CE70(r_esi);
L_5D:
    r_edi -= 1;
    if (r_edi >= 0) goto L_13;
L_62:
    ;
}
